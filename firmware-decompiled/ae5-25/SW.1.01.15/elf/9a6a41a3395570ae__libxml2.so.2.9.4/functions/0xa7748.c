// 功能：功能未能确认；检查条件 param_1 != 0x6de。
// 名称：xmlUCSIsCatMe
// 地址：0xa7748
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsCatMe(uint param_1)

{
  bool bVar1;

  bVar1 = 0x6dd < param_1;
  if (param_1 != 0x6de) {
    bVar1 = param_1 != 0x488;
  }
  if ((bVar1 && (param_1 != 0x6de && param_1 != 0x489)) && (3 < param_1 - 0x20dd)) {
    return param_1 - 0x20e2 < 3;
  }
  return true;
}
