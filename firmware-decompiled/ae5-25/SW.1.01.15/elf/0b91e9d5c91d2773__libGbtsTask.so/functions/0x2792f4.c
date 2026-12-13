// 功能：将调用转交给 CsrSchedMessagePut，不传入参数。
// 名称：att_send_message
// 地址：0x2792f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00279316) */

void att_send_message(void)

{
  CsrSchedMessagePut();
  return;
}
