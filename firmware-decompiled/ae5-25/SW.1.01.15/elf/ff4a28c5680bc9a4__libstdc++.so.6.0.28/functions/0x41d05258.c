// 功能：实现 str：处理相关业务逻辑；调用 std::__cxx11::wstringbuf::str、__cxx11::wstring::_M_replace、_M_sync，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：str
// 地址：0x41d05258
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::str(std::__cxx11::wstring const&) */

void __thiscall std::__cxx11::wstringbuf::str(wstringbuf *this,wstring *param_1)

{
  uint uVar1;

  __cxx11::wstring::_M_replace
            ((wstring *)(this + 0x24),0,*(uint *)(this + 0x28),*(wchar_t **)param_1,
             *(uint *)(param_1 + 4));
  uVar1 = 0;
  if ((*(uint *)(this + 0x20) & 3) != 0) {
    uVar1 = *(uint *)(this + 0x28);
  }
  _M_sync(this,*(wchar_t **)(this + 0x24),0,uVar1);
  return;
}
