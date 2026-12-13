// 功能：构造 messages 对象。
// 名称：messages
// 地址：0x25a020
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::messages<char>::messages(unsigned int) */

messages<char> * __thiscall
std::__cxx11::messages<char>::messages(messages<char> *this,uint param_1)

{
  undefined4 uVar1;

  *(uint *)(this + 4) = (uint)(param_1 != 0);
  *(undefined ***)this = &PTR__messages_00326c8c;
  uVar1 = locale::facet::_S_get_c_locale();
  *(undefined4 *)(this + 8) = uVar1;
  uVar1 = locale::facet::_S_get_c_name();
  *(undefined4 *)(this + 0xc) = uVar1;
  return this;
}
