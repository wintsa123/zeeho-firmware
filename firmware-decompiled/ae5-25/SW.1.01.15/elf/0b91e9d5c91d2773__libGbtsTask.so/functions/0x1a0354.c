// 功能：实现 CsrBtCmDmHciReadLocalNameCompleteHandler：查询、读取或获取所需数据；调用 FUN_001a02a0、CsrBtCmEirUpdateName、CsrPmemAlloc、CsrSchedMessagePut、CsrBtCmDmLocalQueueHandler，操作全局量 LAB_001a03c6，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmDmHciReadLocalNameCompleteHandler
// 地址：0x1a0354
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciReadLocalNameCompleteHandler(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar6 = *param_1;
  iVar4 = param_1[0x42];
  if (param_1[2] == 0xe) {
    if ((iVar4 == 0) || (*(int *)(iVar4 + 0x18) != 0)) {
      bVar1 = true;
    }
    else {
      if (*(char *)(iVar6 + 4) != '\0') goto LAB_001a03c6;
      FUN_001a02a0(iVar6,iVar4 + 0x18);
      *(undefined2 *)(param_1 + 4) = CSR_BT_CM_IFACEQUEUE;
      CsrBtCmEirUpdateName(param_1);
      bVar1 = false;
    }
  }
  else {
    puVar3 = (undefined2 *)CsrPmemAlloc(8);
    *puVar3 = 0x8503;
    if (*(char *)(iVar6 + 4) == '\0') {
      *(undefined4 *)(puVar3 + 2) = 0;
      FUN_001a02a0(iVar6,puVar3 + 2);
    }
    else {
      *(undefined4 *)(puVar3 + 2) = 0;
    }
    bVar1 = true;
    CsrSchedMessagePut((short)param_1[4],0x104,puVar3);
    CsrBtCmDmLocalQueueHandler();
  }
  if (*(char *)(iVar6 + 4) == '\0') {
    if (param_1[0x52] == 0) {
      CsrPmemFree(0);
      param_1[0x52] = 0;
      FUN_001a02a0(iVar6,param_1 + 0x52);
      if (bVar1) {
        CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateLocalNameChangeEvent,0x4000,0,param_1[0x52],0);
      }
    }
    else {
      CsrPmemFree(param_1[0x52]);
      param_1[0x52] = 0;
      FUN_001a02a0(iVar6,param_1 + 0x52);
    }
  }
LAB_001a03c6:
  puVar5 = (undefined4 *)(iVar6 + 4);
  do {
    puVar5 = puVar5 + 1;
    CsrPmemFree(*puVar5);
  } while (puVar5 != (undefined4 *)(iVar6 + 0x24));
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
