// 功能：实现 CsrBtCmL2caDatawriteAbortCfmHandler：处理异常、断言或终止执行流程；调用 CsrCmnListSearch、CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmL2caDatawriteAbortCfmHandler
// 地址：0x1abe90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caDatawriteAbortCfmHandler(int *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  uint local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  local_20 = *(ushort *)(*param_1 + 4) | 0x10000;
  iVar4 = CsrCmnListSearch(param_1 + 0x17e,CsrBtCmL2caFindL2caConnElementFromBtConnId,&local_20);
  uVar3 = local_20;
  if (((iVar4 != 0) && (puVar5 = *(undefined2 **)(iVar4 + 0xc), puVar5 != (undefined2 *)0x0)) &&
     (*(int *)(puVar5 + 2) == 0x19)) {
    uVar1 = *puVar5;
    uVar2 = puVar5[0x38];
    puVar5 = (undefined2 *)CsrPmemAlloc(0x10);
    *puVar5 = 0x820b;
    puVar5[6] = uVar2;
    *(uint *)(puVar5 + 2) = uVar3;
    puVar5[4] = 0;
    puVar5[5] = 0xc;
    CsrSchedMessagePut(uVar1,0x104,puVar5);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
