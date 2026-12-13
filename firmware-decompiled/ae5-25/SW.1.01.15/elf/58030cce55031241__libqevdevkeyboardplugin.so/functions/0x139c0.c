// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// 名称：FUN_000139c0
// 地址：0x139c0
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

void FUN_000139c0(int param_1)

{
  undefined *puVar1;

  puVar1 = *(undefined **)(param_1 + 0x1c);
  if ((puVar1 != (undefined *)0x0) && (puVar1 != &DAT_00014e60)) {
    operator_delete__(puVar1);
  }
  puVar1 = *(undefined **)(param_1 + 0x24);
  if ((puVar1 != (undefined *)0x0) && (puVar1 != &DAT_00014aec)) {
    operator_delete__(puVar1);
  }
  *(undefined **)(param_1 + 0x1c) = &DAT_00014e60;
  *(undefined4 *)(param_1 + 0x20) = 0x264;
  *(undefined **)(param_1 + 0x24) = &DAT_00014aec;
  *(undefined4 *)(param_1 + 0x28) = 0x93;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0x11) = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 0x18) = 0xffff;
  return;
}
