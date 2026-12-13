// 功能：功能未能确认；可见对 BtAudioAdapterWaitSem::GetInstance、DataMemoryBarrier 的调用。
// 名称：audio_track_pcm_unmute
// 地址：0x16858
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void audio_track_pcm_unmute(char *param_1)

{
  ISettingVolumeAdaptee *this;
  int iVar1;
  uint uVar2;
  sem_t *local_1c [2];

  uVar2 = (uint)(byte)BtAudioAdapterWaitSem::GetInstance()::mObject;
  DataMemoryBarrier(0x1b);
  if ((((byte)BtAudioAdapterWaitSem::GetInstance()::mObject & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&BtAudioAdapterWaitSem::GetInstance()::mObject), iVar1 != 0)) {
    iVar1 = sem_init((sem_t *)BtAudioAdapterWaitSem::GetInstance()::mObject,uVar2 & 1,1);
    if (iVar1 != 0) {
      printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
             "BtAudioAdapterWaitSem",0x53);
      goto LAB_000168e2;
    }
    __cxa_guard_release(&BtAudioAdapterWaitSem::GetInstance()::mObject);
  }
  BtAudioAdapterSemWaitAndPost::BtAudioAdapterSemWaitAndPost
            ((BtAudioAdapterSemWaitAndPost *)local_1c,
             (sem_t *)BtAudioAdapterWaitSem::GetInstance()::mObject,
             "bt_audio_mw/audio_track_impl.cpp","audio_track_pcm_unmute",0x146);
  this = operator_new(1);
  ISettingVolumeAdaptee::impl_demute(this,param_1);
  operator_delete(this,1);
  iVar1 = sem_post(local_1c[0]);
  if (iVar1 == 0) {
    return;
  }
  printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
         "~BtAudioAdapterSemWaitAndPost",0x7a);
LAB_000168e2:
                    /* WARNING: Subroutine does not return */
  abort();
}
