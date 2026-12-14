// 功能：实现 CsrBtAvOpenReqHandler：初始化、分配或创建对象并建立所需关联；调用 FUN_0016556c、CsrPmemAlloc、FUN_001668ac、CsrSchedTimerSet、CsrBtAvOpenCfmSend，操作全局量 DAT_002dc6c0、LAB_00167b80，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvOpenReqHandler
// 地址：0x167b24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvOpenReqHandler(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  iVar3 = __stack_chk_guard;
  iVar8 = *(int *)(param_1 + 0x774);
  uVar7 = (uint)*(byte *)(iVar8 + 2);
  uVar9 = (uint)*(byte *)(param_1 + uVar7 * 0x1bc + 0x1b3);
  if (uVar7 < 4) {
    if (uVar9 < 2) {
      if (*(int *)(uVar9 * 0x38 + param_1 + 0x6f8) == 3) {
        iVar4 = FUN_0016556c(param_1,uVar9,iVar8);
        if (iVar4 != 0) {
          pcVar5 = (char *)CsrPmemAlloc(3);
          cVar2 = *(char *)(iVar8 + 3);
          pcVar5[1] = '\x06';
          *pcVar5 = cVar2 << 4;
          pcVar5[2] = *(char *)(param_1 + (uint)*(byte *)(iVar8 + 2) * 0x1bc + 0x1b1) << 2;
          FUN_001668ac(param_1,uVar9,3,pcVar5);
          *(undefined1 *)(param_1 + (uint)*(byte *)(iVar8 + 2) * 0x1bc + 0x1ae) =
               *(undefined1 *)(iVar8 + 3);
          bVar1 = *(byte *)(iVar8 + 2);
          uVar6 = CsrSchedTimerSet(&DAT_002dc6c0,timeOutHandler,
                                   (uint)(byte)(*(char *)(iVar8 + 3) << 4) | bVar1 & 0xf | 0x600,
                                   param_1);
          *(undefined4 *)(param_1 + (uint)bVar1 * 0x1bc + 0x19c) = uVar6;
        }
        goto LAB_00167b80;
      }
    }
    CsrBtAvOpenCfmSend(param_1,uVar7,*(undefined1 *)(iVar8 + 3),0x8006,0x14);
  }
  else {
    CsrBtAvOpenCfmSend(param_1,uVar7,*(undefined1 *)(iVar8 + 3),0x8001,0x14);
  }
LAB_00167b80:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
