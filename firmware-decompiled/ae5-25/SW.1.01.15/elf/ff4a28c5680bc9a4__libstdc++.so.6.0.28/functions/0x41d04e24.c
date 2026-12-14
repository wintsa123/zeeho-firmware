// 功能：实现 str：处理相关业务逻辑；调用 std::__cxx11::stringstream::str、__cxx11::string::_M_replace、stringbuf::_M_sync，根据条件分支处理，读写参数对象字段，返回处理结果。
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
