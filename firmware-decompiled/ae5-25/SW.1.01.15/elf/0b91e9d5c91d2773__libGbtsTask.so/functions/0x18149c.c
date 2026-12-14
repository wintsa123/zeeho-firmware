// 功能：实现 CsrBtSppConnectedStateSppModeChangeReqHandler：处理相关业务逻辑；调用 CsrBtCmRfcModeChangeReq_struct、CsrBtCmPutMessageDownstream、CsrPmemAlloc、CsrBtSppMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppConnectedStateSppModeChangeReqHandler
// 地址：0x18149c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppConnectedStateSppModeChangeReqHandler(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  uint uVar6;

  iVar3 = __stack_chk_guard;
  uVar6 = (uint)*(byte *)(*(int *)(param_1 + 0x26) + 3);
  if (uVar6 == 0 || uVar6 - 2 < 2) {
    CsrBtCmRfcModeChangeReq_struct(*(undefined4 *)(param_1 + 0x14),uVar6,0);
    if (iVar3 == __stack_chk_guard) {
      CsrBtCmPutMessageDownstream();
      return;
    }
  }
  else {
    puVar5 = (undefined2 *)CsrPmemAlloc(10);
    uVar1 = param_1[2];
    *puVar5 = 0x800e;
    puVar5[1] = uVar1;
    iVar4 = __stack_chk_guard;
    uVar2 = *(undefined1 *)(param_1 + 0x17);
    puVar5[3] = 2;
    *(undefined1 *)(puVar5 + 2) = uVar2;
    puVar5[4] = 0xe;
    *(undefined1 *)((int)puVar5 + 5) = *(undefined1 *)(param_1 + 0x30);
    if (iVar3 == iVar4) {
      CsrBtSppMessagePut(*param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
