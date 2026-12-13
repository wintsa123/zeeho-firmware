// 功能：功能未能确认；可见对 BtAudioAdapterWaitSem::GetInstance、DataMemoryBarrier 的调用。
// 名称：audio_recorder_impl_create
// 地址：0x1717c
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

ImplAudioRecorderAdapter * audio_recorder_impl_create(int param_1)

{
  ImplAudioRecorderAdapter *this;
  int iVar1;
  uint uVar2;
  sem_t *local_1c;

  uVar2 = (uint)(byte)BtAudioAdapterWaitSem::GetInstance()::mObject;
  DataMemoryBarrier(0x1b);
  if ((((byte)BtAudioAdapterWaitSem::GetInstance()::mObject & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&BtAudioAdapterWaitSem::GetInstance()::mObject), iVar1 != 0)) {
    iVar1 = sem_init((sem_t *)BtAudioAdapterWaitSem::GetInstance()::mObject,uVar2 & 1,1);
    if (iVar1 != 0) {
      printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
             "BtAudioAdapterWaitSem",0x53);
      goto LAB_000171e8;
    }
    __cxa_guard_release(&BtAudioAdapterWaitSem::GetInstance()::mObject);
  }
  BtAudioAdapterSemWaitAndPost::BtAudioAdapterSemWaitAndPost
            ((BtAudioAdapterSemWaitAndPost *)&local_1c,
             (sem_t *)BtAudioAdapterWaitSem::GetInstance()::mObject,
             "bt_audio_mw/audio_record_impl.cpp","audio_recorder_impl_create",0x27);
  if (param_1 == 0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw/audio_record_impl.cpp","audio_recorder_impl_create",0x29);
  }
  else {
    this = operator_new(8);
    ImplAudioRecorderAdapter::ImplAudioRecorderAdapter(this);
    iVar1 = ImplAudioRecorderAdapter::create(this,"BT_MIC_Record",0,param_1);
    if (iVar1 == 0) {
      printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
             "bt_audio_mw/audio_record_impl.cpp","audio_recorder_impl_create",0x2c);
    }
    else {
      iVar1 = sem_post(local_1c);
      if (iVar1 == 0) {
        return this;
      }
      printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
             "~BtAudioAdapterSemWaitAndPost",0x7a);
    }
  }
LAB_000171e8:
                    /* WARNING: Subroutine does not return */
  abort();
}
