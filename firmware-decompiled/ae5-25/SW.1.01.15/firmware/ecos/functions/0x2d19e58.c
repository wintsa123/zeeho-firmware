// 功能：功能未能确认；可见返回表达式 param_1 & 0x3fffffff。
// 名称：FUN_ram_02d19e58
// 地址：0x2d19e58
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d19e58(uint param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02d19df0();
  if (iVar1 == 0) {
    return param_1 & 0x3fffffff;
  }
  return 0;
}
