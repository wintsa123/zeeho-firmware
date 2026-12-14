// 功能：实现 _M_getword：处理相关业务逻辑；调用 _S_whichword，返回处理结果。
// 名称：_M_getword
// 地址：0x24570e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Base_bitset<8u>::_M_getword(unsigned int) */

_Base_bitset<8u> * __thiscall std::_Base_bitset<8u>::_M_getword(_Base_bitset<8u> *this,uint param_1)

{
  int iVar1;

  iVar1 = _S_whichword(param_1);
  return this + iVar1 * 4;
}
