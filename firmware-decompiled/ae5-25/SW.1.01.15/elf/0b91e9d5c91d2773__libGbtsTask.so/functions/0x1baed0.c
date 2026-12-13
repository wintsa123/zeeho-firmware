// 功能：功能未能确认；可见对 CsrBtBslSendSdsRegisterReq 的调用。
// 名称：SdsRoleRegister
// 地址：0x1baed0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SdsRoleRegister(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar2 = __stack_chk_guard;
  uVar1 = *(ushort *)(param_1 + 0xe8);
  uVar3 = (uint)uVar1;
  if (((int)(uVar3 << 0x1f) < 0) && (-1 < (int)((uint)*(ushort *)(param_1 + 0xe0) << 0x1f))) {
    CsrBtBslSendSdsRegisterReq(1);
    *(undefined2 *)(param_1 + 0xe6) = 1;
LAB_001baf44:
    uVar3 = 1;
  }
  else {
    if ((int)(uVar3 << 0x1e) < 0) {
      uVar4 = (uint)*(ushort *)(param_1 + 0xe0);
      if (-1 < (int)(uVar4 << 0x1e)) {
        CsrBtBslSendSdsRegisterReq(2);
        *(undefined2 *)(param_1 + 0xe6) = 2;
        goto LAB_001baf44;
      }
      uVar3 = uVar3 & 4;
      if ((uVar1 & 4) == 0) goto LAB_001baf18;
    }
    else {
      uVar3 = uVar3 & 4;
      if ((uVar1 & 4) == 0) goto LAB_001baf18;
      uVar4 = (uint)*(ushort *)(param_1 + 0xe0);
    }
    if ((int)(uVar4 << 0x1d) < 0) {
      uVar3 = 0;
    }
    else {
      CsrBtBslSendSdsRegisterReq(4);
      uVar3 = 1;
      *(undefined2 *)(param_1 + 0xe6) = 4;
    }
  }
LAB_001baf18:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
