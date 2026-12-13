// 功能：功能未能确认。
// 名称：sc_regiter_oob_cb
// 地址：0x13eafc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0013eb1e) */

void sc_regiter_oob_cb(undefined4 param_1)

{
  ap_send_oob_data = param_1;
  return;
}
