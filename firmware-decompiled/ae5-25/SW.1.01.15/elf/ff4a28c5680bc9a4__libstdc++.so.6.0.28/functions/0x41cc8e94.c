// 功能：功能未能确认；可见对 std::string::assign、stringbuf::_M_sync 的调用。
// 名称：str
// 地址：0x41cc8e94
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::stringstream::str(std::string const&) */

void __thiscall std::stringstream::str(stringstream *this,string *param_1)

{
  uint uVar1;

  std::string::assign((string *)(this + 0x30),*(char **)param_1,*(uint *)(*(char **)param_1 + -0xc))
  ;
  uVar1 = 0;
  if ((*(uint *)(this + 0x2c) & 3) != 0) {
    uVar1 = *(uint *)(*(char **)(this + 0x30) + -0xc);
  }
  stringbuf::_M_sync((stringbuf *)(this + 0xc),*(char **)(this + 0x30),0,uVar1);
  return;
}
