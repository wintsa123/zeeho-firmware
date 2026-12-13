// 功能：处理 AvOpenInd。
// 名称：handleAvOpenInd
// 地址：0x1172a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvOpenInd(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  bool bVar8;

  iVar3 = __stack_chk_guard;
  handleA2dpOpenInd(param_2);
  uVar4 = getIndexFromShandle(param_1,*(undefined1 *)(param_2 + 2));
  iVar7 = uVar4 * 0x30 + param_1;
  bVar8 = uVar4 == 2;
  if (uVar4 < 3) {
    bVar8 = *(char *)(iVar7 + 0x2b) == *(char *)(param_2 + 2);
  }
  if ((bVar8) && (iVar6 = av_has_other_connection(param_1 + (uVar4 + 0x22) * 8), iVar6 == 0)) {
    puVar5 = (undefined2 *)CsrPmemAlloc(8);
    *puVar5 = 0x23;
    *(undefined4 *)(puVar5 + 2) = *(undefined4 *)((uVar4 + 1) * 0x30 + param_1 + 8);
    CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar5);
    puVar5 = (undefined2 *)CsrPmemAlloc(6);
    uVar2 = CSR_BT_AV_IFACEQUEUE;
    *puVar5 = 0x19;
    *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(param_2 + 2);
    *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)(param_2 + 3);
    *(undefined1 *)(puVar5 + 2) = 0;
    CsrSchedMessagePut(uVar2,0x11a,puVar5);
    *(undefined1 *)(iVar7 + 0x29) = 1;
    *(undefined1 *)(iVar7 + 0x25) = 2;
    *(undefined1 *)((uint)*(byte *)(iVar7 + 0x2a) + param_1 + 0xb8) = 1;
    iVar7 = ap_is_log_enable();
    if ((iVar7 == 0) || (iVar7 = get_log_level(), iVar7 < 2)) {
      if (iVar3 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar3 == __stack_chk_guard) {
      __android_log_print(4,&DAT_002fd634,"Received request to open stream\n");
      return;
    }
  }
  else {
    puVar5 = (undefined2 *)CsrPmemAlloc(6);
    *puVar5 = 0x19;
    *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(uVar4 * 0x30 + param_1 + 0x2b);
    uVar1 = *(undefined1 *)(param_2 + 3);
    *(undefined1 *)(puVar5 + 2) = 0x12;
    *(undefined1 *)((int)puVar5 + 3) = uVar1;
    if (iVar3 == __stack_chk_guard) {
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
