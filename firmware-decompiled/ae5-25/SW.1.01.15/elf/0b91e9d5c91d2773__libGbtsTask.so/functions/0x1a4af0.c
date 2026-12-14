// 功能：实现 CsrBtCmPrivateSwitchRoleReqHandler：处理相关业务逻辑；调用 CsrBtCmBnepRoleSwitchAllowed、CsrBtCmRoleSwitchAllowedByUpperLayer、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "%s %d CsrBtCmServiceManagerLocalQueueHandler"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmPrivateSwitchRoleReqHandler
// 地址：0x1a4af0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmPrivateSwitchRoleReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  int local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;

  iVar2 = *param_1;
  local_1c = __stack_chk_guard;
  returnAclConnectionElement
            (param_1,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),&local_28);
  iVar1 = CsrBtCmBnepRoleSwitchAllowed(param_1);
  if (((iVar1 == 0) || (iVar1 = CsrBtCmRoleSwitchAllowedByUpperLayer(local_28), iVar1 == 0)) ||
     (local_28 == 0)) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",0x317010,
                          0x1d8);
    }
    BtCmServiceManagerLocalQueueHandler(param_1);
  }
  else {
    local_24 = *(undefined4 *)(iVar2 + 4);
    uStack_20 = *(undefined4 *)(iVar2 + 8);
    FUN_001a42e4(local_24,uStack_20,*(undefined1 *)(iVar2 + 2),5);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
