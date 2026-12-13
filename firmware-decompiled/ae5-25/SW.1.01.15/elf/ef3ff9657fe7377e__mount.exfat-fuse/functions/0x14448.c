// 功能：功能未能确认。
// 名称：FUN_00014448
// 地址：0x14448
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

undefined4 FUN_00014448(undefined4 param_1,int param_2)

{
  *(byte *)(param_2 + 0x2f) = *(byte *)(param_2 + 0x2f) | 4;
  DAT_00027234 = DAT_00027234 + 1;
  return 1;
}
