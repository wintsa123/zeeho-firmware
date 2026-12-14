// 功能：实现 CsrBtHfDeactivateStateCmSdsRegisterCfmHandler：初始化、分配或创建对象并建立所需关联；调用 block、CsrBtCmSdsUnRegisterExtReqSend，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfDeactivateStateCmSdsRegisterCfmHandler
// 地址：0x17a1a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0017a1ec) */

void CsrBtHfDeactivateStateCmSdsRegisterCfmHandler(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x10) + 8) == 0xc0000) {
    *(undefined1 *)(param_1 + 0x1c) = 0;
    CsrBtCmSdsUnRegisterExtReqSend
              (CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(*(int *)(param_1 + 0x10) + 4));
    return;
  }
  return;
}
