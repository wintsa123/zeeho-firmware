// 功能：实现 str：处理相关业务逻辑；调用 std::__cxx11::ostringstream::str、__cxx11::string::_M_assign、__cxx11::string::_M_replace，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：str
// 地址：0x41d03f18
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::ostringstream::str() const */

void std::__cxx11::ostringstream::str(void)

{
  string *in_r0;
  int in_r1;
  char *pcVar1;
  uint uVar2;

  in_r0[8] = (string)0x0;
  *(string **)in_r0 = in_r0 + 8;
  uVar2 = *(uint *)(in_r1 + 0x18);
  *(undefined4 *)(in_r0 + 4) = 0;
  if (uVar2 == 0) {
    __cxx11::string::_M_assign(in_r0,(string *)(in_r1 + 0x28));
    return;
  }
  pcVar1 = *(char **)(in_r1 + 0x14);
  if (*(uint *)(in_r1 + 0x10) < uVar2) {
    __cxx11::string::_M_replace(in_r0,0,0,pcVar1,uVar2 - (int)pcVar1);
    return;
  }
  __cxx11::string::_M_replace(in_r0,0,0,pcVar1,*(uint *)(in_r1 + 0x10) - (int)pcVar1);
  return;
}
