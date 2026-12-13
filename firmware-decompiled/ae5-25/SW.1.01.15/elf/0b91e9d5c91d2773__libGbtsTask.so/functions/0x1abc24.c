// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrBtCmPropgateEvent 的调用。
// 名称：CsrBtCmL2caDataWriteCfmHandler
// 地址：0x1abc24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caDataWriteCfmHandler(int *param_1)

{
  int iVar1;
  ushort uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined1 local_21;
  uint local_20;
  int local_1c;

  iVar4 = *param_1;
  local_1c = __stack_chk_guard;
  local_20 = *(ushort *)(iVar4 + 4) | 0x10000;
  iVar1 = CsrCmnListSearch(param_1 + 0x17e,CsrBtCmL2caFindL2caConnElementFromBtConnId,&local_20);
  if ((iVar1 != 0) && (puVar3 = *(undefined2 **)(iVar1 + 0xc), puVar3 != (undefined2 *)0x0)) {
    uVar2 = puVar3[0x14];
    if (((ushort)puVar3[0x15] <= uVar2) && (*(int *)(iVar4 + 0x10) != 0x821)) {
      FUN_001ab770(*puVar3,local_20,puVar3[0x16],0);
      uVar2 = puVar3[0x14];
      puVar3[0x16] = 0xffff;
    }
    puVar3[0x14] = uVar2 - 1;
    if ((ushort)(uVar2 - 1) == 0) {
      if ((ushort)puVar3[0x36] < 2) {
        local_21 = 0;
        CsrBtCmPropgateEvent
                  (param_1,CsrBtCmPropagateHighPriorityIndStatusEvents,0x8000,0,puVar3 + 0x1c,
                   &local_21);
        if ((*(char *)(puVar3 + 0x39) == '\0') || (puVar3[0x14] != 0)) goto LAB_001abcaa;
      }
      else if (*(char *)(puVar3 + 0x39) == '\0') goto LAB_001abcaa;
      *(undefined1 *)(puVar3 + 0x39) = 0;
      CsrBtCmDataBufferEmptyCfmSend(*puVar3,puVar3[0x38]);
    }
  }
LAB_001abcaa:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
