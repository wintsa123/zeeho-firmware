// 功能：功能未能确认；可见将 0x40008 写入 param_1 偏移 0x224 处的操作。
// 名称：WebRtcVad_set_mode_core
// 地址：0x2a5f8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcVad_set_mode_core(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x224) = 0x40008;
    *(undefined4 *)(param_1 + 0x228) = 0xe0003;
    *(undefined4 *)(param_1 + 0x22c) = 0x50007;
    *(undefined4 *)(param_1 + 0x230) = 0x150018;
    *(undefined4 *)(param_1 + 0x234) = 0x390018;
    uVar1 = 0x390030;
  }
  else if (param_2 == 1) {
    *(undefined4 *)(param_1 + 0x224) = 0x40008;
    *(undefined4 *)(param_1 + 0x228) = 0xe0003;
    *(undefined4 *)(param_1 + 0x22c) = 0x50007;
    *(undefined4 *)(param_1 + 0x230) = 0x200025;
    *(undefined4 *)(param_1 + 0x234) = 0x640025;
    uVar1 = 0x640050;
  }
  else if (param_2 == 2) {
    *(undefined4 *)(param_1 + 0x224) = 0x30006;
    *(undefined4 *)(param_1 + 0x228) = 0x90002;
    *(undefined4 *)(param_1 + 0x22c) = 0x30005;
    *(undefined4 *)(param_1 + 0x230) = 0x4e0052;
    *(undefined4 *)(param_1 + 0x234) = 0x11d0052;
    uVar1 = 0x11d0104;
  }
  else {
    if (param_2 != 3) {
      return 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0x224) = 0x30006;
    *(undefined4 *)(param_1 + 0x228) = 0x90002;
    *(undefined4 *)(param_1 + 0x22c) = 0x30005;
    *(undefined4 *)(param_1 + 0x230) = 0x5e005e;
    *(undefined4 *)(param_1 + 0x234) = 0x44c005e;
    uVar1 = 0x44c041a;
  }
  *(undefined4 *)(param_1 + 0x238) = uVar1;
  return 0;
}
