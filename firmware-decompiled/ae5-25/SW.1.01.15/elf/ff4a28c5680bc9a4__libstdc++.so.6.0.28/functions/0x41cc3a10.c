// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 0x14) + param_1 * 4) 的值。
// 名称：do_tolower
// 地址：0x41cc3a10
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ctype<char>::do_tolower(char) const */

undefined1 __thiscall std::ctype<char>::do_tolower(ctype<char> *this,char param_1)

{
  return *(undefined1 *)(*(int *)(this + 0x14) + param_1 * 4);
}
