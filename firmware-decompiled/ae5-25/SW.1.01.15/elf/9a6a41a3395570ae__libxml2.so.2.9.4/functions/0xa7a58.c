// 功能：实现 xmlUCSIsCatPi：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x2039，返回处理结果。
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
