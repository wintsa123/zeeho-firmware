// 功能：实现 audio_recorder_impl_get_total_size：中止执行流程或报告断言失败；调用 BtAudioAdapterWaitSem::GetInstance、DataMemoryBarrier、__cxa_guard_acquire、sem_init、printf，使用字符串 "[%s][line is %d] AssertEqual is not successfu…"，并访问全局量 LAB_00017c80，根据条件分支处理。
// 名称：audio_recorder_impl_get_total_size
// 地址：0x17c0c
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

undefined4 audio_recorder_impl_get_total_size(ImplAudioRecorderAdapter *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  sem_t *local_1c;

  uVar3 = (uint)(byte)BtAudioAdapterWaitSem::GetInstance()::mObject;
  DataMemoryBarrier(0x1b);
  if ((((byte)BtAudioAdapterWaitSem::GetInstance()::mObject & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(&BtAudioAdapterWaitSem::GetInstance()::mObject), iVar2 != 0)) {
    iVar2 = sem_init((sem_t *)BtAudioAdapterWaitSem::GetInstance()::mObject,uVar3 & 1,1);
    if (iVar2 != 0) {
      printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
             "BtAudioAdapterWaitSem",0x53);
      goto LAB_00017c80;
    }
    __cxa_guard_release(&BtAudioAdapterWaitSem::GetInstance()::mObject);
  }
  BtAudioAdapterSemWaitAndPost::BtAudioAdapterSemWaitAndPost
            ((BtAudioAdapterSemWaitAndPost *)&local_1c,
             (sem_t *)BtAudioAdapterWaitSem::GetInstance()::mObject,
             "bt_audio_mw/audio_record_impl.cpp","audio_recorder_impl_get_total_size",0x96);
  if (param_1 == (ImplAudioRecorderAdapter *)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw/audio_record_impl.cpp","audio_recorder_impl_get_total_size",0x98);
  }
  else {
    uVar1 = ImplAudioRecorderAdapter::gettotalbufsize(param_1);
    iVar2 = sem_post(local_1c);
    if (iVar2 == 0) {
      return uVar1;
    }
    printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
           "~BtAudioAdapterSemWaitAndPost",0x7a);
  }
LAB_00017c80:
                    /* WARNING: Subroutine does not return */
  abort();
}
