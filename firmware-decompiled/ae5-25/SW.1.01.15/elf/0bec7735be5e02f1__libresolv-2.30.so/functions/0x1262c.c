// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：FUN_0001262c
// 地址：0x1262c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

undefined * FUN_0001262c(uint param_1)

{
  uint uVar1;

  uVar1 = *(int *)(&DAT_0001ab08 + ((param_1 & 0xf) % 10) * 4) * ((param_1 >> 4) % 10);
  sprintf(&DAT_0002c164,"%ld.%.2ld",uVar1 / 100,uVar1 % 100);
  return &DAT_0002c164;
}
