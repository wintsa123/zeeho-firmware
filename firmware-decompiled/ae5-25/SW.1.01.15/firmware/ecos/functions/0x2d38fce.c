// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x13e4 处的操作。
// 名称：FUN_ram_02d38fce
// 地址：0x2d38fce
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d38fce(int param_1,undefined4 param_2)

{
  int iVar1;

  FUN_ram_02d10b6c(param_1,0,0x21b8);
  *(undefined4 *)(param_1 + 0x13e4) = param_2;
  iVar1 = FUN_ram_02d39948(0x3c0000);
  iVar1 = (iVar1 + -0x800) * 0x100;
  *(int *)(param_1 + 8) = iVar1;
  *(int *)(param_1 + 0xc) = iVar1;
  *(undefined4 *)(param_1 + 0x1238) = 1;
  FUN_ram_02d438da(param_1 + 0x24);
  return;
}
