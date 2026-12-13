// 功能：处理 AvCloseInd。
// 名称：handleAvCloseInd
// 地址：0x1178f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvCloseInd(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  iVar2 = __stack_chk_guard;
  handleA2dpCloseInd(param_2);
  uVar3 = getIndexFromShandle(param_1,*(undefined1 *)(param_2 + 2));
  iVar6 = uVar3 * 0x30 + param_1;
  bVar7 = uVar3 == 2;
  if (uVar3 < 3) {
    bVar7 = *(char *)(param_2 + 2) == *(char *)(iVar6 + 0x2b);
  }
  if (bVar7) {
    *(undefined1 *)(iVar6 + 0x26) = 0;
    iVar5 = (uint)*(byte *)(iVar6 + 0x2a) + param_1;
    *(undefined1 *)(iVar5 + 0xb8) = 0;
    *(undefined1 *)(iVar5 + 0xbc) = 0;
    puVar4 = (undefined2 *)CsrPmemAlloc(6);
    *puVar4 = 0x1b;
    *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(param_2 + 2);
    uVar1 = *(undefined1 *)(param_2 + 3);
    *(undefined1 *)(puVar4 + 2) = 0;
    *(undefined1 *)((int)puVar4 + 3) = uVar1;
    CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar4);
    *(undefined1 *)(iVar6 + 0x25) = 1;
    iVar6 = filtersRun(param_1,3);
    if (((iVar6 == 0) && (iVar6 = ap_is_log_enable(), iVar6 != 0)) &&
       (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"Error closing stream (filter stop error)\n");
    }
    iVar6 = ap_is_log_enable();
    if ((iVar6 == 0) || (iVar6 = get_log_level(), iVar6 < 2)) {
      if (iVar2 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar2 == __stack_chk_guard) {
      __android_log_print(4,&DAT_002fd634,"Stream closed\n");
      return;
    }
  }
  else {
    puVar4 = (undefined2 *)CsrPmemAlloc(6);
    *puVar4 = 0x1b;
    *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(param_2 + 2);
    uVar1 = *(undefined1 *)(param_2 + 3);
    *(undefined1 *)(puVar4 + 2) = 0x12;
    *(undefined1 *)((int)puVar4 + 3) = uVar1;
    if (iVar2 == __stack_chk_guard) {
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
