// 功能：功能未能确认；可见对 __cxx11::string::_M_replace、stringbuf::_M_sync 的调用。
// 名称：str
// 地址：0x41d04e24
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringstream::str(std::__cxx11::string const&) */

void __thiscall std::__cxx11::stringstream::str(stringstream *this,string *param_1)

{
  uint uVar1;

  __cxx11::string::_M_replace
            ((string *)(this + 0x30),0,*(uint *)(this + 0x34),*(char **)param_1,
             *(uint *)(param_1 + 4));
  uVar1 = 0;
  if ((*(uint *)(this + 0x2c) & 3) != 0) {
    uVar1 = *(uint *)(this + 0x34);
  }
  stringbuf::_M_sync((stringbuf *)(this + 0xc),*(char **)(this + 0x30),0,uVar1);
  return;
}
