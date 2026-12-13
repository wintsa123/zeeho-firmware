// 功能：功能未能确认；可见对 CIDME_RegistrationContext 的调用。
// 名称：L2CA_BuildDataWriteCfm
// 地址：0x2759b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_BuildDataWriteCfm
               (int param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
               undefined2 *param_5)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;

  iVar2 = __stack_chk_guard;
  uVar1 = *(undefined2 *)(param_1 + 0x26);
  param_5[2] = *(undefined2 *)(param_1 + 8);
  *param_5 = 0x54b;
  param_5[1] = uVar1;
  uVar4 = CIDME_RegistrationContext();
  iVar3 = __stack_chk_guard;
  uVar1 = *(undefined2 *)(param_1 + 0x28);
  param_5[5] = param_2;
  param_5[3] = uVar4;
  param_5[4] = uVar1;
  param_5[6] = param_3;
  *(undefined4 *)(param_5 + 8) = param_4;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
