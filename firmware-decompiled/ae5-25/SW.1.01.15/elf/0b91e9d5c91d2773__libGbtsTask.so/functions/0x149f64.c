// 功能：功能未能确认；可见对 CsrBtSdcGetUint8Direct 的调用。
// 名称：CsrBtHidhSdpDeviceSubclass
// 地址：0x149f64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00149f94) */

void CsrBtHidhSdpDeviceSubclass(int param_1,undefined4 param_2,int param_3)

{
  CsrBtSdcGetUint8Direct
            (*(undefined2 *)(param_3 + 8),*(undefined4 *)(param_3 + 4),param_2,param_1 + 0x5c);
  return;
}
