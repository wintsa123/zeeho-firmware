// 功能：功能未能确认；可见对 std::__cxx11::string::_S_copy_chars 的调用。
// 名称：FUN_000142b4
// 地址：0x142b4
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

int * FUN_000142b4(int *param_1)

{
  *param_1 = (int)(param_1 + 2);
  std::__cxx11::string::_S_copy_chars((char *)(param_1 + 2),"wlan0","");
  param_1[1] = 5;
  *(undefined1 *)(*param_1 + 5) = 0;
  return param_1;
}
