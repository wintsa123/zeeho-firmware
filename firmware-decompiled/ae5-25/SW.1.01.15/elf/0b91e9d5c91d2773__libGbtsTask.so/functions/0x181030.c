// 功能：实现 CsrBtSppIdleStateSppExtendedUuidConnectReqHandler：初始化、分配或创建对象并建立所需关联；调用 CsrMessageQueuePush、__stack_chk_fail、CsrPmemFree、ap_is_log_enable、get_log_level，使用字符串 "%s secOutgoing:0x%x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSppIdleStateSppExtendedUuidConnectReqHandler
// 地址：0x181030
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppIdleStateSppExtendedUuidConnectReqHandler(undefined2 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  iVar2 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x1c) == '\x01') {
    CsrMessageQueuePush(param_1 + 0x24,0x10b,*(undefined4 *)(param_1 + 0x26));
    iVar5 = __stack_chk_guard;
    *(undefined4 *)(param_1 + 0x26) = 0;
    if (iVar2 != iVar5) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  iVar5 = *(int *)(param_1 + 0x26);
  if (param_1[0x11] == 0) {
    uVar6 = *(undefined4 *)(iVar5 + 0x1e);
    uVar7 = *(undefined4 *)(iVar5 + 0x22);
    uVar4 = *(undefined4 *)(iVar5 + 0x26);
    *(undefined4 *)((int)param_1 + 0x6d) = *(undefined4 *)(iVar5 + 0x1a);
    *(undefined4 *)((int)param_1 + 0x71) = uVar6;
    *(undefined4 *)((int)param_1 + 0x75) = uVar7;
    *(undefined4 *)((int)param_1 + 0x79) = uVar4;
    uVar1 = *(undefined2 *)(iVar5 + 2);
    param_1[0x2f] = 0;
    *param_1 = uVar1;
    *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(iVar5 + 0xc);
    *(undefined1 *)(param_1 + 0x1d) = *(undefined1 *)(iVar5 + 0xe);
    *(undefined1 *)((int)param_1 + 0x3b) = *(undefined1 *)(iVar5 + 0xd);
    uVar4 = *(undefined4 *)(iVar5 + 0x14);
    uVar6 = *(undefined4 *)(iVar5 + 0x18);
    *(undefined4 *)(param_1 + 0x1e) = *(undefined4 *)(iVar5 + 0x10);
    *(undefined4 *)(param_1 + 0x20) = uVar4;
    param_1[0x22] = (short)uVar6;
    uVar4 = *(undefined4 *)(iVar5 + 8);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar5 + 4);
    *(undefined4 *)(param_1 + 10) = uVar4;
    *(undefined1 *)(param_1 + 0x2e) = 1;
    uVar1 = *(undefined2 *)(iVar5 + 0x2a);
    param_1[0x11] = 1;
    param_1[0x51] = uVar1;
    CsrPmemFree(*(undefined4 *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x2c) = 0;
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,"%s secOutgoing:0x%x",
                          "CsrBtSppIdleStateSppExtendedUuidConnectReqHandler",param_1[0x51]);
    }
    if (*(char *)((int)param_1 + 0xad) != '\0') {
      puVar3 = (undefined2 *)CsrPmemAlloc(6);
      uVar1 = *param_1;
      *puVar3 = 0x8010;
      puVar3[2] = 0xe;
      puVar3[1] = 0;
      CsrBtSppMessagePut(uVar1,puVar3);
      *(undefined1 *)((int)param_1 + 0xad) = 0;
    }
    if (iVar2 == __stack_chk_guard) {
      FUN_00180338(param_1);
      return;
    }
  }
  else {
    FUN_00180260(param_1,*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 8),0,0,
                 *(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14),
                 (short)*(undefined4 *)(iVar5 + 0x18),3,0xe);
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
