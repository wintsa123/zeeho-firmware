// 功能：实现 CsrBtPacCmSdsRegistertCfmHandler：处理相关业务逻辑；调用 block、CsrBtPacCmSdsRegisterReqHandler，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtPacCmSdsRegistertCfmHandler
// 地址：0x1527a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001527d8) */

void CsrBtPacCmSdsRegistertCfmHandler(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 8) == 0xc0000) {
    return;
  }
  CsrBtPacCmSdsRegisterReqHandler();
  return;
}
