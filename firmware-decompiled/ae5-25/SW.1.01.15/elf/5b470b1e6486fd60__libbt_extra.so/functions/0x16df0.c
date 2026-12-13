// 功能：功能未能确认；可见对 BtAudioAdapterWaitSem::GetInstance、DataMemoryBarrier 的调用。
// 名称：audio_track_control_aec
// 地址：0x16df0
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void audio_track_control_aec(int param_1)

{
  ISettingAppAdaptee *this;
  int iVar1;
  uint uVar2;
  sem_t *local_20;
  int local_1c [2];

  uVar2 = (uint)(byte)BtAudioAdapterWaitSem::GetInstance()::mObject;
  DataMemoryBarrier(0x1b);
  if ((((byte)BtAudioAdapterWaitSem::GetInstance()::mObject & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&BtAudioAdapterWaitSem::GetInstance()::mObject), iVar1 != 0)) {
    iVar1 = sem_init((sem_t *)BtAudioAdapterWaitSem::GetInstance()::mObject,uVar2 & 1,1);
    if (iVar1 != 0) {
      printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
             "BtAudioAdapterWaitSem",0x53);
      goto LAB_00016e96;
    }
    __cxa_guard_release(&BtAudioAdapterWaitSem::GetInstance()::mObject);
  }
  BtAudioAdapterSemWaitAndPost::BtAudioAdapterSemWaitAndPost
            ((BtAudioAdapterSemWaitAndPost *)&local_20,
             (sem_t *)BtAudioAdapterWaitSem::GetInstance()::mObject,
             "bt_audio_mw/audio_track_impl.cpp","audio_track_control_aec",0x194);
  if ((param_1 == 0) || (param_1 == 1)) {
    local_1c[0] = param_1;
  }
  else {
    local_1c[0] = 2;
  }
  this = operator_new(1);
  iVar1 = ISettingAppAdaptee::impl_setQualityOfAEC(this,local_1c);
  printf("[track] audio_track_control_aec,level(%d),ret(%d)\r\n",param_1,iVar1);
  operator_delete(this,1);
  iVar1 = sem_post(local_20);
  if (iVar1 == 0) {
    return;
  }
  printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
         "~BtAudioAdapterSemWaitAndPost",0x7a);
LAB_00016e96:
                    /* WARNING: Subroutine does not return */
  abort();
}
