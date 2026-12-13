// 功能：构造 messages 对象。
// 名称：messages
// 地址：0x41ce2ad8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::messages<wchar_t>::messages(unsigned int) */

messages<wchar_t> * __thiscall
std::__cxx11::messages<wchar_t>::messages(messages<wchar_t> *this,uint param_1)

{
  undefined4 uVar1;

  *(uint *)(this + 4) = (uint)(param_1 != 0);
  *(undefined ***)this = &PTR__messages_41d655f0;
  uVar1 = locale::facet::_S_get_c_locale();
  *(undefined4 *)(this + 8) = uVar1;
  uVar1 = locale::facet::_S_get_c_name();
  *(undefined4 *)(this + 0xc) = uVar1;
  return this;
}
