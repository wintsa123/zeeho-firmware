// 功能：功能未能确认；可见对 CIDME_LocalPsm、CIDME_RegistrationContext 的调用。
// 名称：CID_SendConnectCfm
// 地址：0x26ec58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_SendConnectCfm(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;

  iVar4 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 4);
  uVar2 = *(undefined2 *)(param_1 + 8);
  uVar3 = *(undefined2 *)(param_1 + 0x26);
  uVar5 = CIDME_LocalPsm();
  uVar1 = *(undefined2 *)(param_1 + 0x28);
  uVar6 = CIDME_RegistrationContext(param_1);
  L2CA_ConnectCfm(iVar7 + -0x4c,uVar2,uVar3,uVar5,param_2,uVar1,uVar6);
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
