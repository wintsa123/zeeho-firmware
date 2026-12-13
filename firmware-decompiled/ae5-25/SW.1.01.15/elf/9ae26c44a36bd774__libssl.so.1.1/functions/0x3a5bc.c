// 功能：功能未能确认。
// 名称：SSL_SESSION_get0_ticket
// 地址：0x3a5bc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_SESSION_get0_ticket(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_3 = *(undefined4 *)(param_1 + 300);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x128);
  }
  return;
}
