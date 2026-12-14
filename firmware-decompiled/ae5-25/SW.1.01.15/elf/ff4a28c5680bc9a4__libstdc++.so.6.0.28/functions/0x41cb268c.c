// 功能：实现 do_encoding：处理相关业务逻辑；调用 __uselocale、__ctype_get_mb_cur_max，返回处理结果。
// 名称：do_encoding
// 地址：0x41cb268c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::codecvt<wchar_t, char, __mbstate_t>::do_encoding() const */

bool __thiscall
std::codecvt<wchar_t,char,__mbstate_t>::do_encoding(codecvt<wchar_t,char,__mbstate_t> *this)

{
  undefined4 uVar1;
  size_t sVar2;

  uVar1 = __uselocale(*(undefined4 *)(this + 8));
  sVar2 = __ctype_get_mb_cur_max();
  __uselocale(uVar1);
  return sVar2 == 1;
}
