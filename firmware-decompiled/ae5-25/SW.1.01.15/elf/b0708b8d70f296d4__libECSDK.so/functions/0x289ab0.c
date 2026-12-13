// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 0x10) + param_1 * 4) 的值。
// 名称：do_toupper
// 地址：0x289ab0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ctype<char>::do_toupper(char) const */

undefined1 __thiscall std::ctype<char>::do_toupper(ctype<char> *this,char param_1)

{
  return *(undefined1 *)(*(int *)(this + 0x10) + param_1 * 4);
}
