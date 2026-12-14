// 功能：实现 audio_track_pcm_cfg：中止执行流程或报告断言失败；调用 BtAudioAdapterWaitSem::GetInstance、DataMemoryBarrier、__cxa_guard_acquire、sem_init、printf，使用字符串 "[%s][line is %d] AssertEqual is not successfu…"，并访问全局量 LAB_000161be，根据条件分支处理。
// 名称：audio_track_pcm_cfg
// 地址：0x16100
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

undefined4 audio_track_pcm_cfg(int param_1)

{
  ISettingSourceAdaptee *this;
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  sem_t *local_30;
  undefined2 local_2c;
  undefined1 local_2a;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  uVar3 = (uint)(byte)BtAudioAdapterWaitSem::GetInstance()::mObject;
  DataMemoryBarrier(0x1b);
  if ((((byte)BtAudioAdapterWaitSem::GetInstance()::mObject & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(&BtAudioAdapterWaitSem::GetInstance()::mObject), iVar2 != 0)) {
    iVar2 = sem_init((sem_t *)BtAudioAdapterWaitSem::GetInstance()::mObject,uVar3 & 1,1);
    if (iVar2 != 0) {
      printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
             "BtAudioAdapterWaitSem",0x53);
      goto LAB_000161be;
    }
    __cxa_guard_release(&BtAudioAdapterWaitSem::GetInstance()::mObject);
  }
  BtAudioAdapterSemWaitAndPost::BtAudioAdapterSemWaitAndPost
            ((BtAudioAdapterSemWaitAndPost *)&local_30,
             (sem_t *)BtAudioAdapterWaitSem::GetInstance()::mObject,
             "bt_audio_mw/audio_track_impl.cpp","audio_track_pcm_cfg",0xdf);
  local_2c = 1;
  local_28 = 1;
  local_20 = 1;
  local_2a = 0;
  printf("[track] audio_track_pcm_cfg = %d.\r\n",param_1);
  if (param_1 == 1) {
    local_1c = 8000;
    local_24 = 0x20;
  }
  else {
    local_1c = 16000;
    local_24 = 0x10;
  }
  this = operator_new(1);
  uVar1 = ISettingSourceAdaptee::impl_configurePcmHwInterface(this,&local_2c);
  operator_delete(this,1);
  iVar2 = sem_post(local_30);
  if (iVar2 == 0) {
    return uVar1;
  }
  printf("[%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n",
         "~BtAudioAdapterSemWaitAndPost",0x7a);
LAB_000161be:
                    /* WARNING: Subroutine does not return */
  abort();
}
