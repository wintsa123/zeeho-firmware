// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 0x40 处的操作。
// 名称：FUN_ram_02db35c0
// 地址：0x2db35c0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db35c0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02db240e();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0x88),0xffffffff);
  *(undefined4 *)(iVar1 + 0x40) = param_2;
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x88));
  return 0;
}
