// 功能：功能未能确认；可见对 CsrSchedMessagePut 的调用。
// 名称：dm_send_primitive
// 地址：0x289464
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0028949a) */

void dm_send_primitive(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  CsrSchedMessagePut(DM_IFACEQUEUE,4,param_1);
  return;
}
