// 功能：实现 audio_track_impl_write：中止执行流程或报告断言失败；调用 BtAudioAdapterWaitSem::GetInstance、DataMemoryBarrier、__cxa_guard_acquire、sem_init、printf，使用字符串 "[%s][line is %d] AssertEqual is not successfu…"，并访问全局量 LAB_00015bc8，根据条件分支处理。
// 名称：audio_track_impl_write
// 地址：0x15b40
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

undefined4
audio_track_impl_write(ImplAudioPlayerAdapter *param_1,uchar *param_2,int param_3,bool param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  sem_t *local_2c [2];

  uVar1 = (uint)(byte)BtAudioAdapterWaitSem::GetInstance()::mObject;
  DataMemoryBarrier(0x1b);
  if ((((byte)BtAudioAdapterWaitSem::GetInstance()::mObject & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(&BtAudioAdapterWaitSem::GetInstance()::mObject), iVar3 != 0)) {
    iVar3 = sem_init((sem_t *)BtAudioAdapterWaitSem::GetInstance()::mObject,uVar1 & 1,1);
    if (iVar3 != 0) {
      printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
             "BtAudioAdapterWaitSem",0x53);
      goto LAB_00015bc8;
    }
    __cxa_guard_release(&BtAudioAdapterWaitSem::GetInstance()::mObject);
  }
  BtAudioAdapterSemWaitAndPost::BtAudioAdapterSemWaitAndPost
            ((BtAudioAdapterSemWaitAndPost *)local_2c,
             (sem_t *)BtAudioAdapterWaitSem::GetInstance()::mObject,
             "bt_audio_mw/audio_track_impl.cpp","audio_track_impl_write",0xa1);
  if (param_1 == (ImplAudioPlayerAdapter *)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw/audio_track_impl.cpp","audio_track_impl_write",0xa2);
  }
  else {
    uVar2 = ImplAudioPlayerAdapter::write(param_1,param_2,param_3,param_4);
    iVar3 = sem_post(local_2c[0]);
    if (iVar3 == 0) {
      return uVar2;
    }
    printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
           "~BtAudioAdapterSemWaitAndPost",0x7a);
  }
LAB_00015bc8:
                    /* WARNING: Subroutine does not return */
  abort();
}
