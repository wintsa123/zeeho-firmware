// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedTimerSet 的调用。
// 名称：CsrBtAvDelayReportReqHandler
// 地址：0x1685a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvDelayReportReqHandler(int param_1)

{
  undefined2 uVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  int iVar10;

  iVar4 = __stack_chk_guard;
  iVar10 = *(int *)(param_1 + 0x774);
  uVar9 = (uint)*(byte *)(iVar10 + 6);
  if ((*(ushort *)(param_1 + 0x788) & 0xfffd) == 1) {
    if (uVar9 < 4) {
      iVar8 = param_1 + uVar9 * 0x1bc;
      if ((0x102 < *(ushort *)(param_1 + 0x792)) &&
         (0x102 < *(ushort *)((uint)*(byte *)(iVar8 + 0x1b3) * 0x38 + param_1 + 0x71a))) {
        if (*(int *)(iVar8 + 400) == 8) {
          sVar7 = *(short *)(iVar10 + 4);
          if (*(short *)(iVar8 + 0x1aa) == sVar7) goto LAB_001686de;
        }
        else {
          if (5 < *(int *)(iVar8 + 400) - 2U) {
LAB_001686de:
            uVar6 = 0x800a;
            goto LAB_001686aa;
          }
          sVar7 = *(short *)(iVar10 + 4);
        }
        cVar2 = *(char *)(iVar10 + 2);
        iVar8 = param_1 + uVar9 * 0x1bc;
        pbVar5 = (byte *)CsrPmemAlloc(5);
        bVar3 = cVar2 << 4;
        pbVar5[2] = 0;
        pbVar5[3] = 0;
        pbVar5[4] = 0;
        *pbVar5 = bVar3;
        pbVar5[1] = 0xd;
        cVar2 = *(char *)(iVar8 + 0x1b1);
        pbVar5[4] = (byte)sVar7;
        pbVar5[3] = (byte)((ushort)sVar7 >> 8);
        pbVar5[2] = cVar2 << 2;
        FUN_001668ac(param_1,*(undefined1 *)(iVar8 + 0x1b3),5,pbVar5);
        uVar6 = CsrSchedTimerSet(&DAT_002dc6c0,timeOutHandler,uVar9 | 0xd00 | (uint)bVar3,param_1);
        uVar1 = *(undefined2 *)(iVar10 + 4);
        *(undefined4 *)(iVar8 + 0x19c) = uVar6;
        *(undefined2 *)(iVar8 + 0x1aa) = uVar1;
        *(undefined1 *)(iVar8 + 0x1ae) = *(undefined1 *)(iVar10 + 2);
        goto LAB_001686b8;
      }
      uVar6 = 0x800b;
    }
    else {
      uVar6 = 0x8001;
    }
  }
  else {
    uVar6 = 0x8002;
  }
LAB_001686aa:
  CsrBtAvDelayReportCfmSend(param_1,uVar9,*(undefined1 *)(iVar10 + 2),uVar6,0x14);
LAB_001686b8:
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
