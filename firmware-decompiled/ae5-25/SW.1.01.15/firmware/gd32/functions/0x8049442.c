// 功能：功能未能确认；函数体调用了 FUN_080493da、FUN_080493fe。
// 名称：FUN_08049442
// 地址：0x8049442
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_08049442(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_080493da();
  uVar2 = FUN_080493fe();
  return uVar2 | iVar1 << 0x10;
}
