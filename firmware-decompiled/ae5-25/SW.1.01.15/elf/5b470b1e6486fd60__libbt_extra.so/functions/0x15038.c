// 功能：实现 bt_audio_record_read：中止执行流程或报告断言失败；调用 printf、abort、BtAudioAdapterWaitSem::GetInstance、DataMemoryBarrier、__cxa_guard_acquire，使用字符串 "[%s][%s][line is %d] CHECK_API is not success…"，并访问全局量 LAB_000178c4，根据条件分支处理。
// 名称：bt_audio_record_read
// 地址：0x15038
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

undefined4 bt_audio_record_read(uchar *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  sem_t *apsStack_2c [3];

  if (param_1 == (uchar *)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw_simple/bt_audio_record.c","bt_audio_record_read",0x75);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar1 = (uint)(byte)BtAudioAdapterWaitSem::GetInstance()::mObject;
  DataMemoryBarrier(0x1b);
  if ((((byte)BtAudioAdapterWaitSem::GetInstance()::mObject & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(&BtAudioAdapterWaitSem::GetInstance()::mObject,param_2,param_3,1),
     iVar3 != 0)) {
    iVar3 = sem_init((sem_t *)BtAudioAdapterWaitSem::GetInstance()::mObject,uVar1 & 1,1);
    if (iVar3 != 0) {
      printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
             "BtAudioAdapterWaitSem",0x53);
      goto LAB_000178c4;
    }
    __cxa_guard_release(&BtAudioAdapterWaitSem::GetInstance()::mObject);
  }
  BtAudioAdapterSemWaitAndPost::BtAudioAdapterSemWaitAndPost
            ((BtAudioAdapterSemWaitAndPost *)apsStack_2c,
             (sem_t *)BtAudioAdapterWaitSem::GetInstance()::mObject,
             "bt_audio_mw/audio_record_impl.cpp","audio_recorder_impl_read",0x72);
  if (param_1 == (uchar *)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw/audio_record_impl.cpp","audio_recorder_impl_read",0x74);
  }
  else {
    uVar2 = ImplAudioRecorderAdapter::read(param_1,param_2,SUB41(param_3,0));
    iVar3 = sem_post(apsStack_2c[0]);
    if (iVar3 == 0) {
      return uVar2;
    }
    printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
           "~BtAudioAdapterSemWaitAndPost",0x7a);
  }
LAB_000178c4:
                    /* WARNING: Subroutine does not return */
  abort();
}
