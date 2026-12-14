// 功能：实现 str：处理相关业务逻辑；调用 std::__cxx11::wistringstream::str、__cxx11::wstring::_M_replace、wstringbuf::_M_sync，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：str
// 地址：0x41d0689c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wistringstream::str(std::__cxx11::wstring const&) */

void __thiscall std::__cxx11::wistringstream::str(wistringstream *this,wstring *param_1)

{
  uint uVar1;

  __cxx11::wstring::_M_replace
            ((wstring *)(this + 0x2c),0,*(uint *)(this + 0x30),*(wchar_t **)param_1,
             *(uint *)(param_1 + 4));
  uVar1 = 0;
  if ((*(uint *)(this + 0x28) & 3) != 0) {
    uVar1 = *(uint *)(this + 0x30);
  }
  wstringbuf::_M_sync((wstringbuf *)(this + 8),*(wchar_t **)(this + 0x2c),0,uVar1);
  return;
}
