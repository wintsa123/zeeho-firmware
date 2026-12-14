// 功能：实现 CsrBtScSmIoCapabilityResponseIndBondingS：处理相关业务逻辑；调用 CsrBtBdAddrEq、CsrBtScUpdateAssocModel、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScSmIoCapabilityResponseIndBondingS
// 地址：0x185b60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSmIoCapabilityResponseIndBondingS(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x20);
  iVar3 = CsrBtBdAddrEq(param_1 + 0x48,iVar4 + 8);
  iVar2 = __stack_chk_guard;
  if ((iVar3 == 0) || (*(char *)(param_1 + 0x50) != *(char *)(iVar4 + 4))) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    *(char *)(param_1 + 0x14c) = (char)*(undefined4 *)(iVar4 + 0x10);
    *(uint *)(param_1 + 0x108) = (uint)*(byte *)(iVar4 + 0x16);
    *(undefined1 *)(param_1 + 0x105) = *(undefined1 *)(iVar4 + 0x14);
    *(undefined1 *)(param_1 + 0x194) = *(undefined1 *)(iVar4 + 0x15);
    if (iVar1 == iVar2) {
      CsrBtScUpdateAssocModel(param_1,*(undefined4 *)(iVar4 + 0x10));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
