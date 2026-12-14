// 功能：实现 _Unchecked_test：检查条件或比较数据并返回判断结果；调用 _M_getword、_S_maskbit，返回处理结果。
// 名称：_Unchecked_test
// 地址：0x246cb0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::bitset<256u>::_Unchecked_test(unsigned int) const */

bool __thiscall std::bitset<256u>::_Unchecked_test(bitset<256u> *this,uint param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = _Base_bitset<8u>::_M_getword((_Base_bitset<8u> *)this,param_1);
  uVar2 = _Base_bitset<8u>::_S_maskbit(param_1);
  return (uVar2 & uVar1) != 0;
}
