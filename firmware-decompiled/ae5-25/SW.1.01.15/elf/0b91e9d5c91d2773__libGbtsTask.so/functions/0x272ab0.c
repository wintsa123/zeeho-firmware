// 功能：功能未能确认；可见对 CIDME_LocalPsm、dm_sm_access_req 的调用。
// 名称：CID_SendDMSMAccessReq
// 地址：0x272ab0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_SendDMSMAccessReq(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 *puVar4;

  iVar1 = __stack_chk_guard;
  uVar2 = CIDME_LocalPsm();
  puVar4 = *(undefined2 **)(param_1 + 0x18);
  if (puVar4 == (undefined2 *)0x0) {
    uVar3 = 2;
  }
  else {
    uVar3 = *puVar4;
    uVar2 = (uint)(ushort)puVar4[1];
  }
  dm_sm_access_req(L2CAP_IFACEQUEUE,*(int *)(param_1 + 4) + -0x4c,uVar3,uVar2,param_2,
                   *(undefined2 *)(param_1 + 8),0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
