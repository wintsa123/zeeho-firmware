// 功能：实现 CsrSchedTimerSet：设置、写入或发送数据；调用 CsrGetThreadIndex、CsrPanic、CsrPmemAlloc、CsrTimeGet、__stack_chk_fail，使用字符串 "CsrSchedTimerSet not called from scheduler th…"，并访问全局量 DAT_00485c24，根据条件分支处理。
// 名称：CsrSchedTimerSet
// 地址：0x29af34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSchedTimerSet(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;

  iVar4 = __stack_chk_guard;
  uVar5 = CsrGetThreadIndex();
  iVar3 = DAT_00485c24;
  if (0xe < uVar5) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(0,0,"CsrSchedTimerSet not called from scheduler thread");
  }
  iVar12 = DAT_00485c24 + uVar5 * 0x240;
  puVar10 = *(undefined4 **)(iVar12 + 0x224);
  if (puVar10 == (undefined4 *)0x0) {
    if (99 < *(byte *)(iVar12 + 0x88)) {
                    /* WARNING: Subroutine does not return */
      CsrPanic(0,6,"Timer limit exceeded");
    }
    *(byte *)(iVar12 + 0x88) = *(byte *)(iVar12 + 0x88) + 1;
    puVar10 = (undefined4 *)CsrPmemAlloc(0x24);
    bVar2 = *(byte *)(iVar12 + 0x88);
    puVar10[6] = (uint)bVar2;
    *(undefined4 **)(iVar3 + ((uint)bVar2 + uVar5 * 0x90) * 4 + 0x8c) = puVar10;
  }
  else {
    *(undefined4 *)(iVar12 + 0x224) = puVar10[1];
  }
  uVar6 = CsrTimeGet(0);
  puVar10[4] = param_1 + uVar6;
  puVar10[5] = (uint)(param_1 + uVar6 < uVar6);
  puVar10[3] = param_4;
  puVar10[2] = param_2;
  *(undefined2 *)((int)puVar10 + 0x1e) = param_3;
  uVar1 = *(undefined2 *)(uVar5 * 0x240 + iVar3 + 2);
  *(undefined1 *)(puVar10 + 8) = 1;
  uVar7 = *(uint *)(iVar12 + 0x22c);
  *(undefined2 *)(puVar10 + 7) = uVar1;
  *(uint *)(iVar12 + 0x22c) = uVar6;
  if (uVar6 < uVar7) {
    *(int *)(iVar12 + 0x228) = *(int *)(iVar12 + 0x228) + 1;
  }
  iVar12 = uVar5 * 0x240 + iVar3;
  uVar6 = *(int *)(iVar12 + 0x228) + puVar10[5];
  puVar10[5] = uVar6;
  if (*(undefined4 **)(iVar12 + 0x220) == (undefined4 *)0x0) {
    *puVar10 = 0;
    puVar10[1] = 0;
    *(undefined4 **)(iVar12 + 0x220) = puVar10;
  }
  else {
    puVar8 = *(undefined4 **)(iVar12 + 0x220);
    puVar11 = (undefined4 *)0x0;
    while( true ) {
      puVar9 = puVar8;
      if ((((uint)puVar10[4] < (uint)puVar9[4]) && (uVar6 == puVar9[5])) ||
         (uVar6 < (uint)puVar9[5])) {
        *puVar10 = puVar11;
        puVar10[1] = puVar9;
        puVar8 = puVar9;
        if (puVar11 != (undefined4 *)0x0) goto LAB_0029b004;
        *(undefined4 **)(iVar3 + uVar5 * 0x240 + 0x220) = puVar10;
        goto LAB_0029b006;
      }
      puVar8 = (undefined4 *)puVar9[1];
      puVar11 = puVar9;
      if (puVar8 == (undefined4 *)0x0) break;
    }
    *puVar10 = puVar9;
    puVar10[1] = 0;
LAB_0029b004:
    puVar11[1] = puVar10;
    puVar9 = puVar8;
LAB_0029b006:
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = puVar10;
    }
  }
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar10[6]);
  }
  return;
}
