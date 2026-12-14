// 功能：实现 audio_track_impl_set_vol：中止执行流程或报告断言失败；调用 BtAudioAdapterWaitSem::GetInstance、DataMemoryBarrier、__cxa_guard_acquire、sem_init、printf，使用字符串 "[%s][line is %d] AssertEqual is not successfu…"，并访问全局量 LAB_00015cbe，根据条件分支处理。
// 名称：audio_track_impl_set_vol
// 地址：0x15c40
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

undefined4 audio_track_impl_set_vol(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  sem_t *local_24 [2];

  uVar3 = (uint)(byte)BtAudioAdapterWaitSem::GetInstance()::mObject;
  DataMemoryBarrier(0x1b);
  if ((((byte)BtAudioAdapterWaitSem::GetInstance()::mObject & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(&BtAudioAdapterWaitSem::GetInstance()::mObject), iVar2 != 0)) {
    iVar2 = sem_init((sem_t *)BtAudioAdapterWaitSem::GetInstance()::mObject,uVar3 & 1,1);
    if (iVar2 != 0) {
      printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
             "BtAudioAdapterWaitSem",0x53);
      goto LAB_00015cbe;
    }
    __cxa_guard_release(&BtAudioAdapterWaitSem::GetInstance()::mObject);
  }
  BtAudioAdapterSemWaitAndPost::BtAudioAdapterSemWaitAndPost
            ((BtAudioAdapterSemWaitAndPost *)local_24,
             (sem_t *)BtAudioAdapterWaitSem::GetInstance()::mObject,
             "bt_audio_mw/audio_track_impl.cpp","audio_track_impl_set_vol",0xaa);
  if (param_1 == 0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw/audio_track_impl.cpp","audio_track_impl_set_vol",0xab);
  }
  else {
    uVar1 = ImplAudioPlayerAdapter::setvolume(param_1);
    iVar2 = sem_post(local_24[0]);
    if (iVar2 == 0) {
      return uVar1;
    }
    printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
           "~BtAudioAdapterSemWaitAndPost",0x7a);
  }
LAB_00015cbe:
                    /* WARNING: Subroutine does not return */
  abort();
}
