// 功能：实现 CsrBtBslXStateBslServiceSearchReqHandler：查询、读取或获取所需数据；调用 CsrPmemAlloc、CsrBtBslSendBslServiceSearchCfm、CsrPmemFree、CsrBtCmSdcSearchReqSendFunc、StateChange，操作全局量 LAB_001b9cc2，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBslXStateBslServiceSearchReqHandler
// 地址：0x1b9c08
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslXStateBslServiceSearchReqHandler(int param_1)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;

  iVar3 = __stack_chk_guard;
  puVar4 = (undefined4 *)CsrPmemAlloc(4);
  iVar6 = *(int *)(param_1 + 0xb8);
  uVar5 = *(undefined4 *)(iVar6 + 8);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar6 + 4);
  *(undefined4 *)(param_1 + 0xa8) = uVar5;
  sVar1 = *(short *)(iVar6 + 0xc);
  uVar2 = *(undefined2 *)(iVar6 + 2);
  *(undefined2 *)(param_1 + 0xde) = 0;
  *(short *)(param_1 + 0xe4) = sVar1;
  *(undefined2 *)(param_1 + 0xdc) = uVar2;
  if (sVar1 == 4) {
    *puVar4 = 0x1115;
  }
  else if (sVar1 == 1) {
    *puVar4 = 0x1116;
  }
  else {
    if (sVar1 != 2) {
      CsrBtBslSendBslServiceSearchCfm(param_1,6,0x15);
      if (iVar3 == __stack_chk_guard) {
        CsrPmemFree(puVar4);
        return;
      }
      goto LAB_001b9cc2;
    }
    *puVar4 = 0x1117;
  }
  *(undefined1 *)(param_1 + 0xf6) = 0xc;
  CsrBtCmSdcSearchReqSendFunc
            (CSR_BT_BSL_IFACEQUEUE,*(undefined4 *)(param_1 + 0xa4),*(undefined4 *)(param_1 + 0xa8),
             puVar4,1,0);
  if (iVar3 == __stack_chk_guard) {
    StateChange(param_1,3);
    return;
  }
LAB_001b9cc2:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
