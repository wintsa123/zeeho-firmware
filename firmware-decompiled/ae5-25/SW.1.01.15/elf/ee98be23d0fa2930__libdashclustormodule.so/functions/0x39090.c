// 功能：构造一个空的 std::__cxx11::string：把首字指向对象内的 SSO 缓冲区（this+8），长度清 0 并写入终止符。
// 名称：FUN_00039090
// 地址：0x39090
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00039090(undefined4 *param_1)

{
  *param_1 = param_1 + 2;
  std::__cxx11::string::_S_copy_chars((char *)(param_1 + 2),"","");
  param_1[1] = 0;
  *(undefined1 *)*param_1 = 0;
  return param_1;
}
