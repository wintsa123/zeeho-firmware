// 功能：功能未能确认；可见对 CsrBtSdcGetUint16Direct 的调用。
// 名称：CsrBtHidhSdpSupervisionTimeout
// 地址：0x149f28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00149f58) */

void CsrBtHidhSdpSupervisionTimeout(int param_1,undefined4 param_2,int param_3)

{
  CsrBtSdcGetUint16Direct
            (*(undefined2 *)(param_3 + 8),*(undefined4 *)(param_3 + 4),param_2,param_1 + 0x62);
  return;
}
