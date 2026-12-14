// 功能：实现 CsrBtAvDiscoverReqHandler：处理相关业务逻辑；调用 FUN_0016556c、CsrPmemAlloc、FUN_001668ac、CsrSchedTimerSet、CsrBtAvDiscoverCfmSendReject，操作全局量 DAT_002dc6c0，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvDiscoverReqHandler
// 地址：0x167514
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvDiscoverReqHandler(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;

  iVar3 = __stack_chk_guard;
  iVar8 = *(int *)(param_1 + 0x774);
  uVar7 = (uint)*(byte *)(iVar8 + 2);
  if ((uVar7 < 2) && (*(int *)(uVar7 * 0x38 + param_1 + 0x6f8) == 3)) {
    iVar4 = FUN_0016556c(param_1,uVar7,iVar8);
    if (iVar4 != 0) {
      pcVar5 = (char *)CsrPmemAlloc(2);
      cVar2 = *(char *)(iVar8 + 3);
      pcVar5[1] = '\x01';
      *pcVar5 = cVar2 << 4;
      FUN_001668ac(param_1,*(undefined1 *)(iVar8 + 2),2,pcVar5);
      *(undefined1 *)((uint)*(byte *)(iVar8 + 2) * 0x38 + param_1 + 0x725) = 1;
      bVar1 = *(byte *)(iVar8 + 2);
      uVar6 = CsrSchedTimerSet(&DAT_002dc6c0,timeOutHandler,
                               (uint)(byte)(*(char *)(iVar8 + 3) << 4) | bVar1 & 0xf | 0x100,param_1
                              );
      *(undefined4 *)(param_1 + (uint)bVar1 * 0x38 + 0x704) = uVar6;
    }
  }
  else {
    CsrBtAvDiscoverCfmSendReject(param_1,uVar7,*(undefined1 *)(iVar8 + 3),0x8006,0x14);
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
