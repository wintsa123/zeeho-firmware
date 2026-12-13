// 功能：功能未能确认；可见返回表达式 param_1 + 0xb0。
// 名称：SSL_SESSION_get0_id_context
// 地址：0x39828
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_SESSION_get0_id_context(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0xac);
  }
  return param_1 + 0xb0;
}
