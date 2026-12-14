// 功能：实现 CsrBtHidhSdpSupervisionTimeout：执行同步、等待或加解锁操作；调用 block、CsrBtSdcGetUint16Direct，读写参数对象字段。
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
