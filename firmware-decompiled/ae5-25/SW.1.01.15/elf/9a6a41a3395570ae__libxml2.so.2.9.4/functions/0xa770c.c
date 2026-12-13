// 功能：功能未能确认。
// 名称：xmlUCSIsCatCc
// 地址：0xa770c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsCatCc(uint param_1)

{
  bool bVar1;
  bool bVar2;

  bVar2 = 0x1e < param_1;
  bVar1 = param_1 == 0x1f;
  if (0x1f < param_1) {
    bVar2 = 0x1f < param_1 - 0x7f;
    bVar1 = param_1 - 0x7f == 0x20;
  }
  return !bVar2 || bVar1;
}
