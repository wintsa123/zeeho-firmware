// 功能：实现 ToFormattedString[abi:cxx11]：处理相关业务逻辑；调用 neb::CJsonObject::ToFormattedString_abi_cxx11_、FUN_00014970、strlen、std::__cxx11::string::_M_replace、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ToFormattedString[abi:cxx11]
// 地址：0x157c8
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::ToFormattedString[abi:cxx11]() const */

void neb::CJsonObject::ToFormattedString_abi_cxx11_(void)

{
  int *in_r0;
  char *__s;
  int in_r1;
  int *piVar1;

  *(undefined1 *)(in_r0 + 2) = 0;
  piVar1 = *(int **)(in_r1 + 4);
  *in_r0 = (int)(in_r0 + 2);
  in_r0[1] = 0;
  if ((*piVar1 == 0) && (piVar1[1] == 0)) {
    return;
  }
  __s = (char *)FUN_00014970();
  if (__s != (char *)0x0) {
    strlen(__s);
    std::__cxx11::string::_M_replace((uint)in_r0,0,(char *)in_r0[1],(uint)__s);
    free(__s);
  }
  return;
}
