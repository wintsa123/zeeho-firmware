// 功能：实现 audio_recorder_impl_create_uplink：中止执行流程或报告断言失败；调用 BtAudioAdapterWaitSem::GetInstance、DataMemoryBarrier、__cxa_guard_acquire、sem_init、printf，使用字符串 "[%s][line is %d] AssertEqual is not successfu…"，并访问全局量 LAB_00017380，根据条件分支处理。
// 名称：audio_recorder_impl_create_uplink
// 地址：0x172ac
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

ImplAudioRecorderAdapter * audio_recorder_impl_create_uplink(int *param_1)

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
      goto LAB_00017380;
    }
    __cxa_guard_release(&BtAudioAdapterWaitSem::GetInstance()::mObject);
  }
  BtAudioAdapterSemWaitAndPost::BtAudioAdapterSemWaitAndPost
            ((BtAudioAdapterSemWaitAndPost *)&local_1c,
             (sem_t *)BtAudioAdapterWaitSem::GetInstance()::mObject,
             "bt_audio_mw/audio_record_impl.cpp","audio_recorder_impl_create_uplink",0x33);
  if (param_1 == (int *)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw/audio_record_impl.cpp","audio_recorder_impl_create_uplink",0x35);
  }
  else {
    printf("[%s] bt_audio_player_parameter_t codec.codecType= %d.\r\n",
           "audio_recorder_impl_create_uplink",*param_1);
    printf("[%s] bt_audio_player_parameter_t codec.channelMap= %d.\r\n",
           "audio_recorder_impl_create_uplink",param_1[1]);
    printf("[%s] bt_audio_player_parameter_t codec.sampleRate= %d.\r\n",
           "audio_recorder_impl_create_uplink",param_1[2]);
    printf("[%s] bt_audio_player_parameter_t codec.pcm.bitsPerSample= %d.\r\n",
           "audio_recorder_impl_create_uplink",param_1[3]);
    printf("[%s] bt_audio_player_parameter_t codec.pcm.blockAlign= %d.\r\n",
           "audio_recorder_impl_create_uplink",param_1[4]);
    printf("[%s] bt_audio_player_parameter_t codec.pcm.avgBytesPerSec= %d.\r\n",
           "audio_recorder_impl_create_uplink",param_1[5]);
    if (param_1[2] == 0) {
      printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
             "bt_audio_mw/audio_record_impl.cpp","audio_recorder_impl_create_uplink",0x3d);
    }
    else {
      this = operator_new(8);
      ImplAudioRecorderAdapter::ImplAudioRecorderAdapter(this);
      iVar1 = ImplAudioRecorderAdapter::create(this,"BT_MIC_Record",1,param_1);
      if (iVar1 == 0) {
        printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
               "bt_audio_mw/audio_record_impl.cpp","audio_recorder_impl_create_uplink",0x41);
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
  }
LAB_00017380:
                    /* WARNING: Subroutine does not return */
  abort();
}
