// 功能：返回表达式 param_1 & 0x1f 的值。
// 名称：_S_whichbit
// 地址：0x2441aa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Base_bitset<8u>::_S_whichbit(unsigned int) */

uint std::_Base_bitset<8u>::_S_whichbit(uint param_1)

{
  return param_1 & 0x1f;
}
