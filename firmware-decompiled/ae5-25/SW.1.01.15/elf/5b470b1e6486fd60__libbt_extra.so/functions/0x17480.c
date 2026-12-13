// 功能：功能未能确认；可见对 BtAudioAdapterWaitSem::GetInstance、DataMemoryBarrier 的调用。
// 名称：audio_recorder_impl_destory
// 地址：0x17480
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void audio_recorder_impl_destory(ImplAudioRecorderAdapter *param_1)

{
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
      goto LAB_000174fc;
    }
    __cxa_guard_release(&BtAudioAdapterWaitSem::GetInstance()::mObject);
  }
  BtAudioAdapterSemWaitAndPost::BtAudioAdapterSemWaitAndPost
            ((BtAudioAdapterSemWaitAndPost *)local_1c,
             (sem_t *)BtAudioAdapterWaitSem::GetInstance()::mObject,
             "bt_audio_mw/audio_record_impl.cpp","audio_recorder_impl_destory",0x48);
  if (param_1 == (ImplAudioRecorderAdapter *)0x0) {
    iVar1 = sem_post(local_1c[0]);
    if (iVar1 != 0) {
      printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
             "~BtAudioAdapterSemWaitAndPost",0x7a);
LAB_000174fc:
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    ImplAudioRecorderAdapter::destroy(param_1);
    ImplAudioRecorderAdapter::~ImplAudioRecorderAdapter(param_1);
    operator_delete(param_1,8);
    iVar1 = sem_post(local_1c[0]);
    if (iVar1 != 0) {
      printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
             "~BtAudioAdapterSemWaitAndPost",0x7a);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  return;
}
