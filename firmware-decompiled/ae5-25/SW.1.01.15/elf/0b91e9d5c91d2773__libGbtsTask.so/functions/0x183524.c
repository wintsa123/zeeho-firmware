// 功能：功能未能确认；可见对 CsrBtCmScDmAuthenticateReq 的调用。
// 名称：CsrBtScAuthenticateReqHandler
// 地址：0x183524
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScAuthenticateReqHandler(undefined2 *param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar3 = __stack_chk_guard;
  cVar1 = *(char *)(param_1 + 2);
  if (cVar1 == '\x01') {
    iVar5 = *(int *)(param_1 + 0x10);
    uVar2 = *(undefined2 *)(iVar5 + 2);
    *(undefined1 *)(param_1 + 0x43) = 1;
    *(undefined1 *)(param_1 + 0x42) = 1;
    *param_1 = uVar2;
    *(undefined1 *)((int)param_1 + 0x143) = 1;
    *(undefined1 *)((int)param_1 + 0x141) = 1;
    *(undefined1 *)(param_1 + 0x16) = 0;
    *(undefined1 *)((int)param_1 + 0x113) = 3;
    *(undefined1 *)(param_1 + 2) = 5;
    uVar4 = *(undefined4 *)(iVar5 + 8);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar5 + 4);
    *(undefined4 *)(param_1 + 0x26) = uVar4;
    CsrBtCmScDmAuthenticateReq(*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 8));
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(cVar1 == '\x01');
  }
  return;
}
