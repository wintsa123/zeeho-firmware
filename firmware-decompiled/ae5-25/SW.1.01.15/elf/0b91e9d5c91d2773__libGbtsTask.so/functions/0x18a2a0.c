// 功能：实现 CsrBtScDeregisterReqHandler：处理相关业务逻辑；调用 CsrPmemFree、CsrPmemAlloc、CsrBtCmPutMessageDownstream、__stack_chk_fail，操作全局量 LAB_0018a328，根据条件分支处理，包含循环遍历。
// 名称：CsrBtScDeregisterReqHandler
// 地址：0x18a2a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDeregisterReqHandler(int param_1)

{
  short sVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  short sVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined1 uVar7;
  int iVar8;
  short *psVar9;
  short *psVar10;
  int iVar11;
  short *psVar12;

  iVar5 = __stack_chk_guard;
  uVar7 = 0;
  if (*(char *)(param_1 + 4) != '\0') {
    iVar11 = *(int *)(param_1 + 0x20);
    sVar4 = *(short *)(iVar11 + 2);
    if (sVar4 == 3) {
      psVar9 = *(short **)(param_1 + 0x34);
    }
    else {
      psVar9 = *(short **)(param_1 + 0x38);
    }
    if (psVar9 != (short *)0x0) {
      psVar12 = (short *)0x0;
      while( true ) {
        psVar10 = psVar9;
        iVar8 = 0;
        psVar9 = psVar10;
        do {
          if ((psVar9[6] == *(short *)(iVar11 + 4)) && ((char)psVar9[4] != '\0')) {
            sVar1 = *psVar10;
            *psVar10 = sVar1 + -1;
            psVar10[iVar8 * 4 + 6] = 0;
            *(undefined1 *)(psVar10 + iVar8 * 4 + 4) = 0;
            psVar10[iVar8 * 4 + 5] = 0;
            if ((short)(sVar1 + -1) == 0) {
              if ((psVar10 == *(short **)(param_1 + 0x34)) ||
                 (psVar10 == *(short **)(param_1 + 0x38))) {
                if (sVar4 == 3) {
                  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(psVar10 + 2);
                }
                else {
                  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(psVar10 + 2);
                }
              }
              else if (psVar12 != (short *)0x0) {
                *(undefined4 *)(psVar12 + 2) = *(undefined4 *)(psVar10 + 2);
              }
              CsrPmemFree(psVar10);
            }
            goto LAB_0018a328;
          }
          iVar8 = iVar8 + 1;
          psVar9 = psVar9 + 4;
        } while (iVar8 != 0x14);
        if (*(short **)(psVar10 + 2) == (short *)0x0) break;
        psVar9 = *(short **)(psVar10 + 2);
        psVar12 = psVar10;
      }
    }
LAB_0018a328:
    puVar6 = (undefined2 *)CsrPmemAlloc(6);
    uVar2 = *(undefined2 *)(iVar11 + 4);
    uVar3 = *(undefined2 *)(iVar11 + 2);
    *puVar6 = 0xf;
    puVar6[2] = uVar2;
    puVar6[1] = uVar3;
    CsrBtCmPutMessageDownstream();
    uVar7 = 1;
  }
  if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}
