// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0x20 处的操作。
// 名称：FUN_000320f4
// 地址：0x320f4
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000320f4(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;

  uVar1 = *(undefined1 *)(param_1 + 0x50);
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x28);
  uVar2 = *(undefined4 *)(param_1 + 0x30);
  *(undefined1 *)(param_2 + 0x18) = uVar1;
  uVar1 = *(undefined1 *)(param_1 + 0x51);
  *(undefined4 *)(param_2 + 0x14) = uVar2;
  *(undefined1 *)(param_2 + 0x19) = uVar1;
  *(undefined1 *)(param_2 + 0x1a) = *(undefined1 *)(param_1 + 0x52);
  *(undefined1 *)(param_2 + 0x1e) = *(undefined1 *)(param_1 + 0x56);
  *(undefined1 *)(param_2 + 0x1b) = *(undefined1 *)(param_1 + 0x53);
  *(undefined1 *)(param_2 + 0x1c) = *(undefined1 *)(param_1 + 0x54);
  uVar1 = *(undefined1 *)(param_1 + 0x55);
  *(undefined4 *)(param_2 + 0x20) = 1;
  *(undefined4 *)(param_2 + 0x24) = 1;
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined1 *)(param_2 + 0x1d) = uVar1;
  *(undefined4 *)(param_2 + 0x2c) = uVar2;
  return 0;
}
