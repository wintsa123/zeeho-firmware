// 功能：释放内存（CsrPmemFree）。
// 名称：DM_HCI_SET_EVENT_FILTER_REQ_TSerFree
// 地址：0x219520
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00219542) */

void DM_HCI_SET_EVENT_FILTER_REQ_TSerFree(void)

{
  CsrPmemFree();
  return;
}
