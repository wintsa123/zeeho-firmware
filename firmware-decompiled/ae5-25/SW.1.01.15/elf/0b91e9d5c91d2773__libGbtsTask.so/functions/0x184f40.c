// 功能：实现 CsrBtScSmIoCapabilityResponseIndRemoteBondingS：处理相关业务逻辑；调用 CsrBtScAcceptsPairing、CsrBtScSmIoCapabilityResponseIndLocalBondingS、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScSmIoCapabilityResponseIndRemoteBondingS
// 地址：0x184f40
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSmIoCapabilityResponseIndRemoteBondingS(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtScAcceptsPairing(param_1,*(undefined1 *)(*(int *)(param_1 + 0x20) + 0x16));
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    CsrBtScSmIoCapabilityResponseIndLocalBondingS(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
