// 功能：将调用转交给 CsrBtCmSendDeviceUnderTestComplete。
// 名称：CsrBtCmDmHciDeviceUnderTestCompleteHandler
// 地址：0x19a710
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0019a73a) */

void CsrBtCmDmHciDeviceUnderTestCompleteHandler(int *param_1)

{
  CsrBtCmSendDeviceUnderTestComplete((short)param_1[4],*(undefined1 *)(*param_1 + 4),3);
  return;
}
