// 功能：实现 _S_maskbit：处理相关业务逻辑；调用 _S_whichbit，返回处理结果。
// 名称：_S_maskbit
// 地址：0x2441c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Base_bitset<8u>::_S_maskbit(unsigned int) */

int std::_Base_bitset<8u>::_S_maskbit(uint param_1)

{
  uint uVar1;

  uVar1 = _S_whichbit(param_1);
  return 1 << (uVar1 & 0xff);
}
