// 功能：释放内存（CsrPmemFree）。
// 名称：CsrBtCmBnepConnectAcceptReqSerFree
// 地址：0x216200
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00216222) */

void CsrBtCmBnepConnectAcceptReqSerFree(void)

{
  CsrPmemFree();
  return;
}
