// 功能：实现 CsrBtCmDmSyncRenegotiateIndHandler：执行同步、等待或加解锁操作；调用 CsrCmnListSearch、CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmSyncRenegotiateIndHandler
// 地址：0x1a2c3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmSyncRenegotiateIndHandler(int *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  bool bVar10;

  iVar3 = __stack_chk_guard;
  uVar9 = 0xc;
  bVar1 = *(byte *)(*param_1 + 8);
  if (bVar1 != 0) {
    uVar9 = 0;
  }
  iVar5 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromScoHandle,*param_1 + 6);
  iVar4 = __stack_chk_guard;
  if (iVar5 == 0) {
    if (iVar3 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar3 == __stack_chk_guard) {
    puVar6 = *(undefined2 **)(iVar5 + 0xc);
    puVar7 = (undefined2 *)CsrPmemAlloc(0x10);
    uVar8 = *(undefined4 *)(puVar6 + 4);
    uVar2 = puVar6[0x57];
    bVar10 = iVar4 != __stack_chk_guard;
    puVar7[5] = (ushort)bVar1;
    *(undefined4 *)(puVar7 + 2) = uVar8;
    puVar7[6] = uVar9;
    *puVar7 = 0x8709;
    puVar7[4] = uVar2;
    if (bVar10) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    CsrSchedMessagePut(*puVar6,0x104,puVar7);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
