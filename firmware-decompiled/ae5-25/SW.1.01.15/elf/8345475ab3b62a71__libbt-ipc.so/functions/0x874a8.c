// 功能：功能未能确认；可见将 0x4653 写入 param_1 偏移 0x1a 处的操作。
// 名称：WebRtcAgc_get_config
// 地址：0x874a8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAgc_get_config(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_2 == (undefined2 *)0x0) {
    *(undefined2 *)(param_1 + 0x1a) = 0x4653;
    return 0xffffffff;
  }
  if (*(short *)(param_1 + 0x18) == 0x2a) {
    *(undefined1 *)(param_2 + 2) = *(undefined1 *)(param_1 + 0x16);
    uVar1 = *(undefined2 *)(param_1 + 0x14);
    *param_2 = *(undefined2 *)(param_1 + 0x12);
    param_2[1] = uVar1;
    return 0;
  }
  *(undefined2 *)(param_1 + 0x1a) = 0x4652;
  return 0xffffffff;
}
