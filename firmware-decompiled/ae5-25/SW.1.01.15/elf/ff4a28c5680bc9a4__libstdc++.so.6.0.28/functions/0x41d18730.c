// 功能：构造 wstring 对象。
// 名称：wstring
// 地址：0x41d18730
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::wstring(std::__cxx11::wstring&&, std::allocator<wchar_t> const&) */

wstring * __thiscall
std::__cxx11::wstring::wstring(wstring *this,wstring *param_1,allocator *param_2)

{
  undefined4 uVar1;
  wstring *__s2;
  undefined4 *puVar2;
  undefined4 uVar3;

  *(wstring **)this = this + 8;
  __s2 = param_1 + 8;
  if (__s2 == *(wstring **)param_1) {
    wmemcpy((wchar_t *)(this + 8),(wchar_t *)__s2,4);
    puVar2 = *(undefined4 **)param_1;
    uVar1 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(this + 4) = uVar1;
    *puVar2 = 0;
    return this;
  }
  uVar1 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 4);
  *(wstring **)this = *(wstring **)param_1;
  *(wstring **)param_1 = __s2;
  *(undefined4 *)(this + 4) = uVar3;
  *(undefined4 *)(this + 8) = uVar1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  return this;
}
