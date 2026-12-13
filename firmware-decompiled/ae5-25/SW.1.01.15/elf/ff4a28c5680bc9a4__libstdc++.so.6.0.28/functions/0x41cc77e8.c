// 功能：功能未能确认；可见对 std::string::assign、stringbuf::_M_sync 的调用。
// 名称：str
// 地址：0x41cc77e8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istringstream::str(std::string const&) */

void __thiscall std::istringstream::str(istringstream *this,string *param_1)

{
  uint uVar1;

  std::string::assign((string *)(this + 0x2c),*(char **)param_1,*(uint *)(*(char **)param_1 + -0xc))
  ;
  uVar1 = 0;
  if ((*(uint *)(this + 0x28) & 3) != 0) {
    uVar1 = *(uint *)(*(char **)(this + 0x2c) + -0xc);
  }
  stringbuf::_M_sync((stringbuf *)(this + 8),*(char **)(this + 0x2c),0,uVar1);
  return;
}
