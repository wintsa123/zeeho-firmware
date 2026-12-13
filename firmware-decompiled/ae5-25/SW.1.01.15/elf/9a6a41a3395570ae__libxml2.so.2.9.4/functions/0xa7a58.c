// 功能：功能未能确认；可见返回表达式 param_1 == 0x2039。
// 名称：xmlUCSIsCatPi
// 地址：0xa7a58
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsCatPi(int param_1)

{
  uint uVar1;

  uVar1 = (uint)(param_1 == 0xab);
  if (param_1 - 0x2018U < 8) {
    uVar1 = uVar1 | 0x99U >> (param_1 - 0x2018U & 0xff) & 1;
  }
  if (uVar1 == 0) {
    return param_1 == 0x2039;
  }
  return true;
}
