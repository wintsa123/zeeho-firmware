// 功能：实现 CsrBtAvSecurityReqHandler：处理相关业务逻辑；调用 CsrPmemFree、CsrBtAvSecurityControlCfmSend、FUN_0016556c、CsrPmemAlloc、memcpy，操作全局量 DAT_002dc6c0、LAB_001682a0，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvSecurityReqHandler
// 地址：0x168154
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvSecurityReqHandler(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;

  iVar3 = __stack_chk_guard;
  iVar8 = *(int *)(param_1 + 0x774);
  uVar9 = (uint)*(byte *)(iVar8 + 2);
  uVar7 = (uint)*(byte *)(param_1 + uVar9 * 0x1bc + 0x1b3);
  bVar11 = uVar7 != 0;
  bVar10 = uVar7 == 1;
  if (uVar7 < 2) {
    bVar11 = 2 < uVar9;
    bVar10 = uVar9 == 3;
  }
  if ((bVar11 && !bVar10) || (*(int *)(uVar7 * 0x38 + param_1 + 0x6f8) != 3)) {
    CsrPmemFree(*(undefined4 *)(iVar8 + 8));
    CsrBtAvSecurityControlCfmSend(param_1,uVar9,*(undefined1 *)(iVar8 + 3),0,0,0x8006,0x14);
  }
  else {
    iVar4 = FUN_0016556c(param_1,uVar7,iVar8);
    if (iVar4 != 0) {
      pcVar5 = (char *)CsrPmemAlloc(*(ushort *)(iVar8 + 4) + 3);
      cVar1 = *(char *)(iVar8 + 3);
      pcVar5[1] = '\v';
      *pcVar5 = cVar1 << 4;
      pcVar5[2] = *(char *)(param_1 + (uint)*(byte *)(iVar8 + 2) * 0x1bc + 0x1b1) << 2;
      memcpy(pcVar5 + 3,*(void **)(iVar8 + 8),(uint)*(ushort *)(iVar8 + 4));
      FUN_001668ac(param_1,*(undefined1 *)(param_1 + (uint)*(byte *)(iVar8 + 2) * 0x1bc + 0x1b3),
                   *(short *)(iVar8 + 4) + 3,pcVar5);
      *(undefined1 *)(param_1 + (uint)*(byte *)(iVar8 + 2) * 0x1bc + 0x1ae) =
           *(undefined1 *)(iVar8 + 3);
      bVar2 = *(byte *)(iVar8 + 2);
      uVar6 = CsrSchedTimerSet(&DAT_002dc6c0,timeOutHandler,
                               (uint)(byte)(*(char *)(iVar8 + 3) << 4) | bVar2 & 0xf | 0xb00,param_1
                              );
      bVar10 = iVar3 == __stack_chk_guard;
      *(undefined4 *)(param_1 + (uint)bVar2 * 0x1bc + 0x19c) = uVar6;
      if (bVar10) {
        CsrPmemFree(*(undefined4 *)(iVar8 + 8));
        return;
      }
      goto LAB_001682a0;
    }
  }
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_001682a0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
