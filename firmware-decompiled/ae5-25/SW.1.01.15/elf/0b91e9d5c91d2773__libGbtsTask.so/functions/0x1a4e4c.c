// 功能：实现 CsrBtCmDmHciRoleDiscoveryCompleteHandler：处理相关业务逻辑；调用 CsrBtCmWriteDmLinkSuperVisionTimeoutHandler、CsrBtCmDmLocalQueueHandler、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmHciRoleDiscoveryCompleteHandler
// 地址：0x1a4e4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciRoleDiscoveryCompleteHandler(int *param_1)

{
  int iVar1;
  int local_20;
  int local_1c;

  iVar1 = *param_1;
  local_1c = __stack_chk_guard;
  if (*(char *)(iVar1 + 4) == '\0') {
    returnAclConnectionElement
              (param_1,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),&local_20);
    if ((local_20 != 0) &&
       (*(undefined1 *)(local_20 + 0x6e) = *(undefined1 *)(iVar1 + 0x10),
       *(char *)(iVar1 + 0x10) == '\0')) {
      CsrBtCmWriteDmLinkSuperVisionTimeoutHandler
                (param_1,CSR_BT_CM_IFACEQUEUE,0x2000,*(undefined4 *)(iVar1 + 8),
                 *(undefined4 *)(iVar1 + 0xc));
    }
  }
  CsrBtCmDmLocalQueueHandler();
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
