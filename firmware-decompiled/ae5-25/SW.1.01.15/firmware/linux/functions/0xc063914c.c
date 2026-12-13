// 功能：功能未能确认；可见对 sock_gen_cookie 的调用。
// 名称：sock_diag_save_cookie
// 地址：0xc063914c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_diag_save_cookie(undefined4 param_1,undefined8 *param_2)

{
  undefined8 uVar1;

  uVar1 = sock_gen_cookie();
  *param_2 = uVar1;
  return;
}
