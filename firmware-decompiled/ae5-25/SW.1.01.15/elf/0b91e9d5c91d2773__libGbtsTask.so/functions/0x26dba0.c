// 功能：实现 CH_AbortTX：处理异常、断言或终止执行流程；调用 CH_AbortCfm、__stack_chk_fail、CH_AbortElement、CH_FlushTxqe，操作全局量 LAB_0026dbc8、LAB_0026dbee，根据条件分支处理，包含循环遍历。
// 名称：CH_AbortTX
// 地址：0x26dba0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CH_AbortTX(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *local_28;
  int local_24;

  iVar4 = *(int *)(param_1 + 4);
  piVar3 = *(int **)(iVar4 + 0x48);
  local_28 = (int *)0x0;
  if (piVar3 == (int *)0x0) {
    piVar3 = *(int **)(iVar4 + 0x44);
    if (piVar3 == (int *)0x0) goto LAB_0026dbc8;
    piVar1 = (int *)*piVar3;
    if ((int *)*piVar3 != (int *)0x0) {
      while( true ) {
        piVar3 = piVar1;
        if ((int *)*piVar3 == (int *)0x0) break;
        piVar1 = (int *)*piVar3;
      }
    }
  }
  local_28 = piVar3 + 8;
LAB_0026dbc8:
  puVar7 = (undefined4 *)(iVar4 + 0x38);
  local_24 = __stack_chk_guard;
  do {
    if (puVar7 == (undefined4 *)(iVar4 + 0x44)) {
      CH_AbortCfm(param_1,local_28);
      if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    puVar6 = puVar7;
    while( true ) {
      puVar2 = (undefined4 *)*puVar6;
      if ((undefined4 *)*puVar6 == (undefined4 *)0x0) break;
      while ((puVar5 = puVar2, *(short *)(puVar5 + 5) != *(short *)(param_1 + 8) ||
             (1 < puVar5[1] - 2))) {
        puVar2 = (undefined4 *)*puVar5;
        puVar6 = puVar5;
        if ((undefined4 *)*puVar5 == (undefined4 *)0x0) goto LAB_0026dbee;
      }
      CH_AbortElement(param_1,*(undefined2 *)((int)puVar5 + 0x16),&local_28);
      *puVar6 = *puVar5;
      CH_FlushTxqe(puVar5,0x822);
    }
LAB_0026dbee:
    puVar7 = puVar7 + 1;
  } while( true );
}
