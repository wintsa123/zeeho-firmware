// 功能：实现 CsrBtAvReconfigureReqHandler：处理相关业务逻辑；调用 CsrPmemFree、FUN_0016556c、CsrPmemAlloc、memcpy、FUN_001668ac，操作全局量 LAB_001679ee、DAT_002dc6c0，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvReconfigureReqHandler
// 地址：0x16799c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvReconfigureReqHandler(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  bool bVar11;

  iVar5 = __stack_chk_guard;
  iVar10 = *(int *)(param_1 + 0x774);
  if (*(byte *)(iVar10 + 2) < 4) {
    uVar8 = (uint)*(byte *)(param_1 + (uint)*(byte *)(iVar10 + 2) * 0x1bc + 0x1b3);
    if ((1 < uVar8) || (*(int *)(uVar8 * 0x38 + param_1 + 0x6f8) != 3)) {
      CsrPmemFree(*(undefined4 *)(iVar10 + 8));
      uVar1 = *(undefined1 *)(iVar10 + 2);
      uVar9 = 0x8006;
      uVar2 = *(undefined1 *)(iVar10 + 3);
      goto LAB_001679ee;
    }
    iVar6 = FUN_0016556c(param_1,uVar8,iVar10);
    if (iVar6 != 0) {
      pcVar7 = (char *)CsrPmemAlloc(*(ushort *)(iVar10 + 4) + 3);
      cVar3 = *(char *)(iVar10 + 3);
      pcVar7[1] = '\x05';
      *pcVar7 = cVar3 << 4;
      pcVar7[2] = *(char *)(param_1 + (uint)*(byte *)(iVar10 + 2) * 0x1bc + 0x1b1) << 2;
      memcpy(pcVar7 + 3,*(void **)(iVar10 + 8),(uint)*(ushort *)(iVar10 + 4));
      FUN_001668ac(param_1,*(undefined1 *)(param_1 + (uint)*(byte *)(iVar10 + 2) * 0x1bc + 0x1b3),
                   *(short *)(iVar10 + 4) + 3,pcVar7);
      bVar4 = *(byte *)(iVar10 + 2);
      uVar9 = csrBtAvCalculateStreamBitRate
                        (param_1,*(undefined4 *)(iVar10 + 8),*(undefined2 *)(iVar10 + 4),(uint)bVar4
                        );
      *(undefined4 *)(param_1 + (uint)bVar4 * 0x1bc + 0x194) = uVar9;
      *(undefined1 *)(param_1 + (uint)*(byte *)(iVar10 + 2) * 0x1bc + 0x1ae) =
           *(undefined1 *)(iVar10 + 3);
      bVar4 = *(byte *)(iVar10 + 2);
      uVar9 = CsrSchedTimerSet(&DAT_002dc6c0,timeOutHandler,
                               (uint)(byte)(*(char *)(iVar10 + 3) << 4) | bVar4 & 0xf | 0x500,
                               param_1);
      bVar11 = iVar5 == __stack_chk_guard;
      *(undefined4 *)(param_1 + (uint)bVar4 * 0x1bc + 0x19c) = uVar9;
      if (bVar11) {
        CsrPmemFree(*(undefined4 *)(iVar10 + 8));
        return;
      }
      goto LAB_00167b14;
    }
  }
  else {
    CsrPmemFree(*(undefined4 *)(iVar10 + 8));
    uVar1 = *(undefined1 *)(iVar10 + 2);
    uVar9 = 0x8001;
    uVar2 = *(undefined1 *)(iVar10 + 3);
LAB_001679ee:
    CsrBtAvReconfigureCfmSend(param_1,uVar2,uVar1,0,uVar9,0x14);
  }
  if (iVar5 == __stack_chk_guard) {
    return;
  }
LAB_00167b14:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
