// 功能：实现 audio_track_close_aec：中止执行流程或报告断言失败；调用 BtAudioAdapterWaitSem::GetInstance、DataMemoryBarrier、__cxa_guard_acquire、sem_init、printf，使用字符串 "[%s][line is %d] AssertEqual is not successfu…"，并访问全局量 LAB_00016ac8，根据条件分支处理。
// 名称：audio_track_close_aec
// 地址：0x16a30
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void audio_track_close_aec(void)

{
  ISettingAppAdaptee *this;
  int iVar1;
  uint uVar2;
  sem_t *local_14;

  uVar2 = (uint)(byte)BtAudioAdapterWaitSem::GetInstance()::mObject;
  DataMemoryBarrier(0x1b);
  if ((((byte)BtAudioAdapterWaitSem::GetInstance()::mObject & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&BtAudioAdapterWaitSem::GetInstance()::mObject), iVar1 != 0)) {
    iVar1 = sem_init((sem_t *)BtAudioAdapterWaitSem::GetInstance()::mObject,uVar2 & 1,1);
    if (iVar1 != 0) {
      printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
             "BtAudioAdapterWaitSem",0x53);
      goto LAB_00016ac8;
    }
    __cxa_guard_release(&BtAudioAdapterWaitSem::GetInstance()::mObject);
  }
  BtAudioAdapterSemWaitAndPost::BtAudioAdapterSemWaitAndPost
            ((BtAudioAdapterSemWaitAndPost *)&local_14,
             (sem_t *)BtAudioAdapterWaitSem::GetInstance()::mObject,
             "bt_audio_mw/audio_track_impl.cpp","audio_track_close_aec",0x162);
  this = operator_new(1);
  DAT_0002c245 = 0;
  iVar1 = ISettingAppAdaptee::impl_setUplinkConfig(this,&DAT_0002c244);
  printf("[track] audio_track_close_aec = %d\r\n",iVar1);
  operator_delete(this,1);
  iVar1 = sem_post(local_14);
  if (iVar1 == 0) {
    return;
  }
  printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
         "~BtAudioAdapterSemWaitAndPost",0x7a);
LAB_00016ac8:
                    /* WARNING: Subroutine does not return */
  abort();
}
