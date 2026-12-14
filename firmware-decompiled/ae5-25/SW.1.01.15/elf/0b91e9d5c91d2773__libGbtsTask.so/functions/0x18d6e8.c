// 功能：实现 CsrBtSdCleanupReqIdleState：清理、释放相关资源或注销对象；调用 CsrCmnListSearch、CsrCmnListIterate、CsrBtSdUtilDLCleanAll、CsrCmnListElementRemove、CsrBtSdUtilDLCleanNonPaired，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdCleanupReqIdleState
// 地址：0x18d6e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdCleanupReqIdleState(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined2 uVar9;

  iVar2 = __stack_chk_guard;
  piVar8 = param_1 + 0x12;
  iVar7 = *param_1;
  iVar4 = CsrCmnListSearch(piVar8,CsrBtSdUtilSearchInstComparePhandle,iVar7 + 2);
  iVar6 = *(int *)(iVar7 + 4);
  if (iVar6 == 2) {
    uVar9 = 2;
    if (iVar4 != 0) {
      uVar9 = 0;
      CsrCmnListIterate(param_1 + 5,CsrBtSdUtilSearchInstUnsetInst,iVar4 + 9);
      CsrBtSdUtilDLCleanAll(param_1);
      CsrCmnListElementRemove(piVar8,iVar4);
    }
  }
  else if (iVar6 == 3) {
    uVar9 = 0;
    CsrBtSdUtilDLCleanNonPaired(param_1);
  }
  else if (iVar6 == 1) {
    uVar9 = 0;
    CsrBtSdUtilDLCleanNonPaired(param_1);
    CsrCmnListDeinit(piVar8);
  }
  else {
    uVar9 = 2;
  }
  CsrBtSdUtilGo2Idle(param_1);
  iVar4 = __stack_chk_guard;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar5 = *(undefined4 *)(iVar7 + 4);
  uVar1 = *(undefined2 *)(iVar7 + 2);
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
  iVar2 = __stack_chk_guard;
  puVar3[2] = 0xf;
  puVar3[1] = uVar9;
  *(undefined4 *)(puVar3 + 4) = uVar5;
  *puVar3 = 0x800e;
  if (iVar4 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(uVar1,0x11e,puVar3);
  return;
}
