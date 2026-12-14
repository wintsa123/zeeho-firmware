// 功能：实现 CsrBtCmSdsUnRegisterReqHandler：初始化、分配或创建对象并建立所需关联；调用 __stack_chk_fail、CsrPmemAlloc、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmSdsUnRegisterReqHandler
// 地址：0x1b654c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSdsUnRegisterReqHandler(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 uVar6;

  iVar2 = __stack_chk_guard;
  iVar5 = *param_1;
  uVar1 = *(undefined2 *)(iVar5 + 8);
  *(undefined2 *)(param_1 + 0x5c) = *(undefined2 *)(iVar5 + 2);
  *(undefined2 *)(param_1 + 0x69) = uVar1;
  iVar3 = __stack_chk_guard;
  uVar1 = CSR_BT_CM_IFACEQUEUE;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar6 = *(undefined4 *)(iVar5 + 4);
  puVar4 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined1 *)((int)puVar4 + 3) = 0;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar4 + 2) = 0;
  *(undefined1 *)((int)puVar4 + 5) = 0;
  *(undefined1 *)(puVar4 + 3) = 0;
  *(undefined1 *)((int)puVar4 + 7) = 0;
  puVar4[1] = uVar1;
  *(undefined4 *)(puVar4 + 2) = uVar6;
  *puVar4 = 0x801;
  if (iVar3 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(SDP_IFACEQUEUE,7,puVar4);
  return;
}
