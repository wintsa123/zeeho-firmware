// 功能：实现 SdsRoleDeregister：处理相关业务逻辑；调用 CsrBtCmSdsUnRegisterExtReqSend、__stack_chk_fail，操作全局量 LAB_001baff0、LAB_001bafb8，根据条件分支处理，读写参数对象字段。
// 名称：SdsRoleDeregister
// 地址：0x1baf64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SdsRoleDeregister(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;

  iVar2 = __stack_chk_guard;
  uVar1 = *(ushort *)(param_1 + 0xe0);
  uVar3 = (uint)uVar1;
  if (((int)(uVar3 << 0x1f) < 0) && ((*(ushort *)(param_1 + 0xe8) & 1) == 0)) {
    CsrBtCmSdsUnRegisterExtReqSend(CSR_BT_BSL_IFACEQUEUE,*(undefined4 *)(param_1 + 0xc4));
    *(undefined2 *)(param_1 + 0xe6) = 1;
LAB_001baff0:
    uVar3 = 1;
  }
  else {
    if ((int)(uVar3 << 0x1e) < 0) {
      uVar4 = *(ushort *)(param_1 + 0xe8);
      if ((uVar4 & 2) == 0) {
        CsrBtCmSdsUnRegisterExtReqSend(CSR_BT_BSL_IFACEQUEUE,*(undefined4 *)(param_1 + 200));
        *(undefined2 *)(param_1 + 0xe6) = 2;
        goto LAB_001baff0;
      }
      uVar3 = uVar3 & 4;
      if ((uVar1 & 4) == 0) goto LAB_001bafb8;
    }
    else {
      uVar3 = uVar3 & 4;
      if ((uVar1 & 4) == 0) goto LAB_001bafb8;
      uVar4 = *(ushort *)(param_1 + 0xe8);
    }
    uVar3 = 0;
    if ((uVar4 & 4) == 0) {
      CsrBtCmSdsUnRegisterExtReqSend(CSR_BT_BSL_IFACEQUEUE,*(undefined4 *)(param_1 + 0xc0));
      uVar3 = 1;
      *(undefined2 *)(param_1 + 0xe6) = 4;
    }
  }
LAB_001bafb8:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
