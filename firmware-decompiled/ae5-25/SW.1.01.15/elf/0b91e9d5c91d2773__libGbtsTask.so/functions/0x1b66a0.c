// 功能：实现 CsrBtCmSdsUnRegisterCfmHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtCmEirRemoveServiceRecord、CsrPmemAlloc、CsrSchedMessagePut、ap_is_log_enable、CsrSchedTimerSet，使用字符串 "%s %d CsrBtCmServiceManagerLocalQueueHandler"，并访问全局量 DAT_001b4a55，根据条件分支处理。
// 名称：CsrBtCmSdsUnRegisterCfmHandler
// 地址：0x1b66a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSdsUnRegisterCfmHandler(int *param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined2 uVar8;

  iVar4 = __stack_chk_guard;
  iVar7 = *param_1;
  sVar1 = *(short *)(iVar7 + 0xc);
  if (sVar1 == 0x2000) {
    return;
  }
  uVar8 = 7;
  if ((sVar1 == 0) && (uVar8 = 0xc, param_1[0x42] != 0)) {
    uVar8 = 0xc;
    CsrBtCmEirRemoveServiceRecord(param_1,*(undefined4 *)(iVar7 + 8));
  }
  if ((short)param_1[0x69] == 0) {
    puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
    uVar6 = *(undefined4 *)(iVar7 + 8);
    *puVar5 = 0x8108;
    puVar5[4] = sVar1;
    *(undefined4 *)(puVar5 + 2) = uVar6;
    sVar2 = *(short *)(iVar7 + 0xc);
    puVar5[5] = uVar8;
  }
  else {
    puVar5 = (undefined2 *)CsrPmemAlloc(0x10);
    iVar3 = param_1[0x69];
    uVar6 = *(undefined4 *)(iVar7 + 8);
    *puVar5 = 0x810a;
    puVar5[6] = (short)iVar3;
    sVar2 = *(short *)(iVar7 + 0xc);
    *(undefined4 *)(puVar5 + 2) = uVar6;
    puVar5[4] = sVar1;
    puVar5[5] = uVar8;
  }
  if (sVar2 == 0) {
    CsrSchedMessagePut((short)param_1[0x5c],0x104,puVar5);
    iVar7 = ap_is_log_enable();
  }
  else {
    CsrSchedTimerSet(300000,&DAT_001b4a55,(short)param_1[0x5c]);
    iVar7 = ap_is_log_enable();
  }
  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
    __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                        "CsrBtCmSdsUnRegisterCfmHandler",0x5be);
  }
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
  return;
}
