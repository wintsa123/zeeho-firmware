// 功能：功能未能确认。
// 名称：SSL_SESSION_get0_ticket_appdata
// 地址：0x3a938
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_SESSION_get0_ticket_appdata(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x154);
  *param_2 = *(undefined4 *)(param_1 + 0x150);
  *param_3 = uVar1;
  return 1;
}
