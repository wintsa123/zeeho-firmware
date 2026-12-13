// 功能：功能未能确认。
// 名称：xmlUCSIsCatCo
// 地址：0xa79b4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsCatCo(int param_1)

{
  if (param_1 == 0xf8ff || param_1 == 0xe000) {
    return true;
  }
  return (param_1 - 0xffffdU & 0xfffeffff) == 0 || (param_1 - 0xf0000U & 0xfffeffff) == 0;
}
