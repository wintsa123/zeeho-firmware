// 功能：实现 CsrBtSppIdleStateSppActivateReqHandler：处理相关业务逻辑；调用 CsrMessageQueuePush、__stack_chk_fail、CsrBtBdAddrZero、CsrPmemAlloc、CsrBtSppMessagePut，操作全局量 LAB_00180c24，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppIdleStateSppActivateReqHandler
// 地址：0x180b18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppIdleStateSppActivateReqHandler(undefined2 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  uint local_20;

  iVar2 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x1c) == '\x01') {
    CsrMessageQueuePush(param_1 + 0x24,0x10b,*(undefined4 *)(param_1 + 0x26));
    iVar4 = __stack_chk_guard;
    *(undefined4 *)(param_1 + 0x26) = 0;
    if (iVar2 != iVar4) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  iVar4 = *(int *)(param_1 + 0x26);
  *param_1 = *(undefined2 *)(iVar4 + 2);
  *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(iVar4 + 6);
  uVar1 = *(undefined2 *)(iVar4 + 4);
  *(undefined1 *)(param_1 + 0x36) = 0;
  param_1[0x18] = uVar1;
  CsrBtBdAddrZero(param_1 + 8);
  if (*(char *)((int)param_1 + 0xad) != '\0') {
    puVar3 = (undefined2 *)CsrPmemAlloc(6);
    uVar1 = *param_1;
    *puVar3 = 0x8010;
    puVar3[1] = 0;
    puVar3[2] = 0xe;
    CsrBtSppMessagePut(uVar1,puVar3);
    *(undefined1 *)((int)param_1 + 0xad) = 0;
  }
  if (*(char *)((int)param_1 + 0x39) == '\0') {
    *(undefined4 *)(param_1 + 0x1a) = *(undefined4 *)(iVar4 + 8);
    FUN_0017ff8c(param_1);
    param_1[0x16] = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)(param_1 + 7) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 3) = 2;
    FUN_001801f0(param_1);
    local_20 = (local_20 >> 8 & 0xff) << 8;
    CsrBtCmConnectAcceptReq_struct
              (param_1[2],0,param_1[0x18],0,*(undefined1 *)(param_1 + 0x17),param_1[0x50],0x1101,0,
               *(undefined1 *)((int)param_1 + 0xaf),*(undefined1 *)(param_1 + 0x58),0xfa,0,local_20)
    ;
    CsrBtCmPutMessageDownstream();
    if (*(int *)(iVar4 + 8) != 0) {
      if (iVar2 == __stack_chk_guard) {
        CsrPmemFree();
        return;
      }
      goto LAB_00180c24;
    }
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_00180c24:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
