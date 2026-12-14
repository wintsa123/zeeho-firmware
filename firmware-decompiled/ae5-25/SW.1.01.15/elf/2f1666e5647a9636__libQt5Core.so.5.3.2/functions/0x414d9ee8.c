// 功能：实现 qunsetenv：处理相关业务逻辑；调用 unsetenv，返回处理结果。
// 名称：qunsetenv
// 地址：0x414d9ee8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qunsetenv(char const*) */

bool qunsetenv(char *param_1)

{
  int iVar1;

  iVar1 = unsetenv(param_1);
  return iVar1 == 0;
}
