// 功能：功能未能确认；可见对 CsrBtCmSdcAttributeRangeReqSend 的调用。
// 名称：CsrBtBslSendCmSdcAttributeReq
// 地址：0x1bb01c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001bb056) */

void CsrBtBslSendCmSdcAttributeReq(int param_1)

{
  CsrBtCmSdcAttributeRangeReqSend
            (*(undefined4 *)(param_1 + 0xcc),
             *(undefined2 *)(&DAT_00319058 + (uint)*(byte *)(param_1 + 0xf6) * 2),0,0xff);
  return;
}
