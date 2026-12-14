// 功能：实现 bt_audio_record_clear：中止执行流程或报告断言失败；调用 printf、abort、BtAudioAdapterWaitSem::GetInstance、DataMemoryBarrier、__cxa_guard_acquire，使用字符串 "[%s][%s][line is %d] CHECK_API is not success…"，并访问全局量 LAB_000175ec，根据条件分支处理。
// 名称：bt_audio_record_clear
// 地址：0x14fa8
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

undefined4 bt_audio_record_clear(ImplAudioRecorderAdapter *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  sem_t *psStack_1c;

  if (param_1 == (ImplAudioRecorderAdapter *)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw_simple/bt_audio_record.c","bt_audio_record_clear",0x60);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar3 = (uint)(byte)BtAudioAdapterWaitSem::GetInstance()::mObject;
  DataMemoryBarrier(0x1b);
  if ((((byte)BtAudioAdapterWaitSem::GetInstance()::mObject & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(&BtAudioAdapterWaitSem::GetInstance()::mObject), iVar2 != 0)) {
    iVar2 = sem_init((sem_t *)BtAudioAdapterWaitSem::GetInstance()::mObject,uVar3 & 1,1);
    if (iVar2 != 0) {
      printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
             "BtAudioAdapterWaitSem",0x53);
      goto LAB_000175ec;
    }
    __cxa_guard_release(&BtAudioAdapterWaitSem::GetInstance()::mObject);
  }
  BtAudioAdapterSemWaitAndPost::BtAudioAdapterSemWaitAndPost
            ((BtAudioAdapterSemWaitAndPost *)&psStack_1c,
             (sem_t *)BtAudioAdapterWaitSem::GetInstance()::mObject,
             "bt_audio_mw/audio_record_impl.cpp","audio_recorder_impl_clear",0x57);
  if (param_1 == (ImplAudioRecorderAdapter *)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw/audio_record_impl.cpp","audio_recorder_impl_clear",0x59);
  }
  else {
    uVar1 = ImplAudioRecorderAdapter::clear(param_1);
    iVar2 = sem_post(psStack_1c);
    if (iVar2 == 0) {
      return uVar1;
    }
    printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
           "~BtAudioAdapterSemWaitAndPost",0x7a);
  }
LAB_000175ec:
                    /* WARNING: Subroutine does not return */
  abort();
}
