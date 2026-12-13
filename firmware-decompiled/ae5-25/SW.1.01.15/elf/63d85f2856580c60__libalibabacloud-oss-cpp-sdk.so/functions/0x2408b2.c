// 功能：构造 _Base_bitset 对象。
// 名称：_Base_bitset
// 地址：0x2408b2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Base_bitset<8u>::_Base_bitset() */

_Base_bitset<8u> * __thiscall std::_Base_bitset<8u>::_Base_bitset(_Base_bitset<8u> *this)

{
  _Base_bitset<8u> *p_Var1;
  int iVar2;

  p_Var1 = this;
  for (iVar2 = 7; -1 < iVar2; iVar2 = iVar2 + -1) {
    *(undefined4 *)p_Var1 = 0;
    p_Var1 = p_Var1 + 4;
  }
  return this;
}
