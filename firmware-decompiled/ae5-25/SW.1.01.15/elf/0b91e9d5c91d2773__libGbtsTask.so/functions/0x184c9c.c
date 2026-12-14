// 功能：实现 CsrBtScDmSmLinkKeyRequestIndRemoteBondingS：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtBdAddrEq、CsrBtScDmSmLinkKeyRequestIndIdleS，使用字符串 "GocBtScDmSmLinkKeyRequestIndRemoteBondingS"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtScDmSmLinkKeyRequestIndRemoteBondingS
// 地址：0x184c9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDmSmLinkKeyRequestIndRemoteBondingS(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x20);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"GocBtScDmSmLinkKeyRequestIndRemoteBondingS");
  }
  iVar2 = CsrBtBdAddrEq(iVar3 + 8,param_1 + 0x48);
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      CsrBtScDmSmLinkKeyRequestIndIdleS(param_1);
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    CsrBtScDmSaveMessage(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
