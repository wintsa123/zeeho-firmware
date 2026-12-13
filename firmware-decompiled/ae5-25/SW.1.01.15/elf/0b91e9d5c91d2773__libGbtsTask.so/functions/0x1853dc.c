// 功能：功能未能确认；可见将 6 写入 param_1 偏移 0x143 处的操作。
// 名称：CsrBtScDmSmLinkKeyIndRemoteAuthRecvS
// 地址：0x1853dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00185404) */

void CsrBtScDmSmLinkKeyIndRemoteAuthRecvS(int param_1)

{
  *(undefined1 *)(param_1 + 0x143) = 6;
  *(undefined1 *)(param_1 + 0x144) = 1;
  return;
}
