// 功能：构造 wstringbuf 对象。
// 名称：wstringbuf
// 地址：0x41d054b0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::wstringbuf(std::__cxx11::wstringbuf&&,
   std::__cxx11::wstringbuf::__xfer_bufptrs&&) */

wstringbuf * __thiscall
std::__cxx11::wstringbuf::wstringbuf(wstringbuf *this,wstringbuf *param_1,__xfer_bufptrs *param_2)

{
  undefined4 uVar1;
  wstringbuf *pwVar2;
  wstringbuf *__s2;

  wstreambuf::wstreambuf((wstreambuf *)this,(wstreambuf *)param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  __s2 = param_1 + 0x2c;
  *(wstringbuf **)(this + 0x24) = this + 0x2c;
  pwVar2 = *(wstringbuf **)(param_1 + 0x24);
  *(undefined4 *)(this + 0x20) = uVar1;
  *(undefined ***)this = &PTR__wstringbuf_41d6675c;
  if (pwVar2 == __s2) {
    wmemcpy((wchar_t *)(this + 0x2c),(wchar_t *)__s2,4);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x2c);
    *(wstringbuf **)(this + 0x24) = pwVar2;
    *(undefined4 *)(this + 0x2c) = uVar1;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(wstringbuf **)(param_1 + 0x24) = __s2;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(this + 0x28) = uVar1;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return this;
}
