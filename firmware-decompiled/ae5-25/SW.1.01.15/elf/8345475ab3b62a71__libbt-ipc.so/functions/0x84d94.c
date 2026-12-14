// 功能：设置 AEC 核心配置：保存 NLP 模式和延迟校正开关，启用延迟校正时初始化回声估计器状态及直方图。
// 名称：WebRtcAec_SetConfigCore
// 地址：0x84d94
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAec_SetConfigCore(AecCore*, int, int, int) */

void WebRtcAec_SetConfigCore(AecCore *param_1,int param_2,int param_3,int param_4)

{
  if (2 < (uint)param_2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("nlp_mode >= 0 && nlp_mode < 3",
                  "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/aec/aec_core.c",
                  0x2f7,"void WebRtcAec_SetConfigCore(AecCore*, int, int, int)");
  }
  *(int *)(param_1 + 0xd578) = param_2;
  *(int *)(param_1 + 0xd720) = param_3;
  if (param_3 == 0) {
    *(int *)(param_1 + 0xd8f0) = param_4;
  }
  else {
    *(undefined4 *)(param_1 + 0xd724) = 0;
    *(undefined4 *)(param_1 + 0xd6c8) = 0;
    *(undefined4 *)(param_1 + 0xd6b8) = 0;
    *(undefined4 *)(param_1 + 0xd6bc) = 0;
    *(undefined4 *)(param_1 + 0xd6b0) = 0;
    *(undefined4 *)(param_1 + 0xd6c0) = 0;
    *(undefined4 *)(param_1 + 0xd6b4) = 0;
    *(undefined4 *)(param_1 + 0xd6c4) = 0x5bb1a2bc;
    *(undefined4 *)(param_1 + 0xd6e4) = 0;
    *(undefined4 *)(param_1 + 0xd6d4) = 0;
    *(undefined4 *)(param_1 + 55000) = 0;
    *(undefined4 *)(param_1 + 0xd6cc) = 0;
    *(undefined4 *)(param_1 + 0xd6dc) = 0;
    *(undefined4 *)(param_1 + 0xd6d0) = 0;
    *(undefined4 *)(param_1 + 0xd6e0) = 0x5bb1a2bc;
    *(undefined4 *)(param_1 + 0xd700) = 0;
    *(undefined4 *)(param_1 + 0xd6f0) = 0;
    *(undefined4 *)(param_1 + 0xd6f4) = 0;
    *(undefined4 *)(param_1 + 0xd6e8) = 0;
    *(undefined4 *)(param_1 + 0xd6f8) = 0;
    *(undefined4 *)(param_1 + 0xd6ec) = 0;
    *(undefined4 *)(param_1 + 0xd6fc) = 0x5bb1a2bc;
    *(undefined4 *)(param_1 + 0xd71c) = 0;
    *(undefined4 *)(param_1 + 0xd70c) = 0;
    *(undefined4 *)(param_1 + 0xd710) = 0;
    *(undefined4 *)(param_1 + 0xd704) = 0;
    *(undefined4 *)(param_1 + 0xd738) = 0;
    *(undefined4 *)(param_1 + 0xd73c) = 0;
    *(undefined4 *)(param_1 + 0xd714) = 0;
    *(undefined4 *)(param_1 + 0xd708) = 0;
    *(undefined4 *)(param_1 + 0xd718) = 0x5bb1a2bc;
    *(undefined8 *)(param_1 + 0xd728) = 0xc2c80000c2c80000;
    *(undefined8 *)(param_1 + 0xd730) = 0xc2c8000042c80000;
    *(undefined4 *)(param_1 + 0xd740) = 0xc2c80000;
    *(undefined4 *)(param_1 + 0xd744) = 0;
    *(undefined4 *)(param_1 + 0xd748) = 0;
    *(undefined4 *)(param_1 + 0xd75c) = 0;
    *(undefined4 *)(param_1 + 0xd760) = 0;
    *(undefined8 *)(param_1 + 0xd74c) = 0xc2c80000c2c80000;
    *(undefined8 *)(param_1 + 0xd754) = 0xc2c8000042c80000;
    *(undefined4 *)(param_1 + 0xd768) = 0;
    *(undefined4 *)(param_1 + 0xd76c) = 0;
    *(undefined4 *)(param_1 + 0xd764) = 0xc2c80000;
    *(undefined4 *)(param_1 + 0xd78c) = 0;
    *(undefined4 *)(param_1 + 0xd790) = 0;
    *(undefined4 *)(param_1 + 0xd780) = 0;
    *(undefined4 *)(param_1 + 0xd784) = 0;
    *(undefined8 *)(param_1 + 0xd770) = 0xc2c80000c2c80000;
    *(undefined8 *)(param_1 + 0xd778) = 0xc2c8000042c80000;
    *(undefined4 *)(param_1 + 0xd788) = 0xc2c80000;
    *(undefined4 *)(param_1 + 0xd7a4) = 0;
    *(undefined4 *)(param_1 + 0xd7a8) = 0;
    *(undefined4 *)(param_1 + 0xd7b0) = 0;
    *(undefined4 *)(param_1 + 0xd7b4) = 0;
    *(undefined4 *)(param_1 + 0xd7ac) = 0xc2c80000;
    *(undefined8 *)(param_1 + 0xd794) = 0xc2c80000c2c80000;
    *(undefined8 *)(param_1 + 0xd79c) = 0xc2c8000042c80000;
    *(int *)(param_1 + 0xd8f0) = param_4;
  }
  if (param_4 == 0) {
    return;
  }
  memset(param_1 + 0xd7c4,0,300);
  return;
}
