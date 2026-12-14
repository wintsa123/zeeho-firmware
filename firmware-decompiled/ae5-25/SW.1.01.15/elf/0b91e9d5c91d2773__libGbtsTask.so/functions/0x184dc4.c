// 功能：实现 CsrBtScSmIoCapabilityRequestIndRemoteBondingS：处理相关业务逻辑；调用 CsrBtCmScDmIoCapabilityRequestNegRes、CsrBtScAcceptsPairing、CsrBtScSmIoCapabilityRequestIndLocalBondingS、__stack_chk_fail，操作全局量 LAB_00184e2e，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScSmIoCapabilityRequestIndRemoteBondingS
// 地址：0x184dc4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSmIoCapabilityRequestIndRemoteBondingS(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x20);
  if ((int)((uint)*(ushort *)(iVar3 + 0x18) << 0x1c) < 0) {
    CsrBtCmScDmIoCapabilityRequestNegRes
              (*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),*(undefined1 *)(iVar3 + 4),
               *(undefined4 *)(iVar3 + 0x10),0xe);
  }
  else {
    iVar2 = CsrBtScAcceptsPairing(param_1,*(undefined4 *)(param_1 + 0x108));
    if (iVar2 != 0) {
      if (iVar1 == __stack_chk_guard) {
        CsrBtScSmIoCapabilityRequestIndLocalBondingS(param_1);
        return;
      }
      goto LAB_00184e2e;
    }
    CsrBtCmScDmIoCapabilityRequestNegRes
              (*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),*(undefined1 *)(iVar3 + 4),
               *(undefined4 *)(iVar3 + 0x10),0x38);
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00184e2e:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
