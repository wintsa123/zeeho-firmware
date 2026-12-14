// 功能：配置 VAD 各模式下的检测阈值、噪声/语音概率参数和最小统计参数。
// 名称：WebRtcVad_set_mode_core
// 地址：0x90df8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcVad_set_mode_core(VadInstT_*, int) */

int WebRtcVad_set_mode_core(VadInstT_ *param_1,int param_2)

{
  int iVar1;

  switch(param_2) {
  case 0:
    *(code **)(param_1 + 0x2c4) = AT_INDICATE_HFP_RING;
    *(undefined2 *)(param_1 + 0x2c8) = 3;
    *(undefined2 *)(param_1 + 0x2ce) = 5;
    *(undefined4 *)(param_1 + 0x2ca) = 0x7000e;
    *(undefined **)(param_1 + 0x2d0) = &DAT_00150018;
    *(undefined2 *)(param_1 + 0x2d4) = 0x18;
    *(undefined2 *)(param_1 + 0x2da) = 0x39;
    *(undefined4 *)(param_1 + 0x2d6) = 0x300039;
    return param_2;
  case 1:
    *(code **)(param_1 + 0x2c4) = AT_INDICATE_HFP_RING;
    *(undefined2 *)(param_1 + 0x2c8) = 3;
    *(undefined2 *)(param_1 + 0x2ce) = 5;
    *(undefined4 *)(param_1 + 0x2ca) = 0x7000e;
    *(undefined4 *)(param_1 + 0x2d0) = 0x200025;
    *(undefined2 *)(param_1 + 0x2d4) = 0x25;
    *(undefined2 *)(param_1 + 0x2da) = 100;
    *(undefined4 *)(param_1 + 0x2d6) = 0x500064;
    return 0;
  case 2:
    *(undefined4 *)(param_1 + 0x2c4) = 0x30006;
    *(undefined2 *)(param_1 + 0x2c8) = 2;
    *(undefined2 *)(param_1 + 0x2ce) = 3;
    *(undefined4 *)(param_1 + 0x2ca) = 0x50009;
    *(undefined4 *)(param_1 + 0x2d0) = 0x4e0052;
    *(undefined2 *)(param_1 + 0x2d4) = 0x52;
    *(undefined2 *)(param_1 + 0x2da) = 0x11d;
    *(undefined4 *)(param_1 + 0x2d6) = 0x104011d;
    return 0;
  case 3:
    iVar1 = 0;
    *(undefined4 *)(param_1 + 0x2c4) = 0x30006;
    *(undefined2 *)(param_1 + 0x2c8) = 2;
    *(undefined2 *)(param_1 + 0x2ce) = 3;
    *(undefined4 *)(param_1 + 0x2ca) = 0x50009;
    *(undefined4 *)(param_1 + 0x2d0) = 0x5e005e;
    *(undefined2 *)(param_1 + 0x2d4) = 0x5e;
    *(undefined2 *)(param_1 + 0x2da) = 0x44c;
    *(undefined4 *)(param_1 + 0x2d6) = 0x41a044c;
    break;
  default:
    iVar1 = -1;
  }
  return iVar1;
}
