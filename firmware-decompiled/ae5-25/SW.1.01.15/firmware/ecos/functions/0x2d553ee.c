// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 0x30 处的操作。
// 名称：FUN_ram_02d553ee
// 地址：0x2d553ee
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d553ee(undefined2 param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02d50f68();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x60) == 0)) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(*(int *)(iVar1 + 0x60),0xffffffff);
  *(undefined2 *)(iVar1 + 0x30) = param_1;
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x60));
  return 0;
}
