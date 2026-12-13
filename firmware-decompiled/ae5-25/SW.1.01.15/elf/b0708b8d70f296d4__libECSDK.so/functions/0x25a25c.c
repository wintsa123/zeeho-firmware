// 功能：构造 collate 对象。
// 名称：collate
// 地址：0x25a25c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::collate<char>::collate(unsigned int) */

collate<char> * __thiscall std::__cxx11::collate<char>::collate(collate<char> *this,uint param_1)

{
  undefined4 uVar1;

  *(uint *)(this + 4) = (uint)(param_1 != 0);
  *(undefined ***)this = &PTR__collate_00326ba4;
  uVar1 = locale::facet::_S_get_c_locale();
  *(undefined4 *)(this + 8) = uVar1;
  return this;
}
