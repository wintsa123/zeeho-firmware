// 功能：构造 reference 对象。
// 名称：reference
// 地址：0x243e30
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::bitset<256u>::reference::reference(std::bitset<256u>&, unsigned int) */

reference * __thiscall
std::bitset<256u>::reference::reference(reference *this,bitset *param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = _Base_bitset<8u>::_M_getword((_Base_bitset<8u> *)param_1,param_2);
  *(undefined4 *)this = uVar1;
  uVar1 = _Base_bitset<8u>::_S_whichbit(param_2);
  *(undefined4 *)(this + 4) = uVar1;
  return this;
}
