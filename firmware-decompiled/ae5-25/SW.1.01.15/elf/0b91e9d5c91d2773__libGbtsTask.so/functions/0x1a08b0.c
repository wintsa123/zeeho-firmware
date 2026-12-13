// 功能：功能未能确认；可见对 CsrBtCmDmAclMarkForMss、__android_log_print 的调用。
// 名称：CsrBtCmReadRemoteNameReqHandler
// 地址：0x1a08b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmReadRemoteNameReqHandler(int *param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;

  iVar5 = *param_1;
  piVar6 = param_1 + 0x3a;
  uVar2 = *(undefined2 *)(iVar5 + 2);
  *(undefined1 *)(param_1 + 6) = 1;
  *(undefined2 *)(param_1 + 4) = uVar2;
  iVar3 = __stack_chk_guard;
  iVar4 = *(int *)(iVar5 + 8);
  *piVar6 = *(int *)(iVar5 + 4);
  param_1[0x3b] = iVar4;
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    uVar1 = *(undefined1 *)((int)param_1 + 0x592);
    iVar4 = CsrBtCmDmAclMarkForMss(param_1,piVar6);
    __android_log_print(4,&DAT_002fd634,"BtCmReadRemoteNameReqHandler in doMssBeforeRnr:%d,%d",uVar1
                        ,iVar4 != 0xff);
  }
  if ((*(char *)((int)param_1 + 0x592) == '\0') ||
     (iVar4 = CsrBtCmDmAclMarkForMss(param_1,piVar6), iVar4 == 0xff)) {
    if (iVar3 == __stack_chk_guard) {
      CsrBtCmReadRemoteNameSetup(param_1);
      return;
    }
  }
  else if (iVar3 == __stack_chk_guard) {
    CsrBtCmDmAclProcessNextMarkedForMss(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
