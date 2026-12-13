// 功能：功能未能确认；可见对 returnAclConnectionElement、CsrBtCmWriteDmLinkSuperVisionTimeoutHandler 的调用。
// 名称：CsrBtCmWriteLinkSuperVTimeoutReqHandler
// 地址：0x1a5da8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmWriteLinkSuperVTimeoutReqHandler(int *param_1)

{
  int iVar1;
  int local_20;
  int local_1c;

  iVar1 = *param_1;
  local_1c = __stack_chk_guard;
  returnAclConnectionElement
            (param_1,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),&local_20);
  if (local_20 == 0) {
    FUN_001a5b58(*(undefined2 *)(iVar1 + 2),4,0xc,*(undefined4 *)(iVar1 + 8),
                 *(undefined4 *)(iVar1 + 0xc));
  }
  else {
    CsrBtCmWriteDmLinkSuperVisionTimeoutHandler
              (param_1,*(undefined2 *)(iVar1 + 2),*(undefined2 *)(iVar1 + 4),
               *(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc));
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
