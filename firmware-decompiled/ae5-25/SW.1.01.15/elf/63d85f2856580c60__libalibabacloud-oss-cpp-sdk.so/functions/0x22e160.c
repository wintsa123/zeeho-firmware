// 功能：实现 is：检查条件或比较数据并返回判断结果；返回处理结果。
// 名称：is
// 地址：0x22e160
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::ctype<char>::is(unsigned short, char) const */

bool __thiscall std::ctype<char>::is(ctype<char> *this,ushort param_1,char param_2)

{
  return (param_1 & *(ushort *)((uint)(byte)param_2 * 2 + *(int *)(this + 0x18))) != 0;
}
