// 功能：功能未能确认；可见对 std::__cxx11::string::_S_copy_chars 的调用。
// 名称：FUN_0001472c
// 地址：0x1472c
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

int * FUN_0001472c(int *param_1)

{
  *param_1 = (int)(param_1 + 2);
  std::__cxx11::string::_S_copy_chars((char *)(param_1 + 2),"network","");
  param_1[1] = 7;
  *(undefined1 *)(*param_1 + 7) = 0;
  return param_1;
}
