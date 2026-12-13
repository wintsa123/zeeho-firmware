// 功能：功能未能确认。
// 名称：posix_acl_init
// 地址：0xc04c19e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void posix_acl_init(undefined4 *param_1,undefined4 param_2)

{
  param_1[3] = param_2;
  *param_1 = 1;
  return;
}
