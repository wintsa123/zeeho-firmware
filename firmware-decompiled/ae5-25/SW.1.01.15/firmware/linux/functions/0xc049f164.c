// 功能：功能未能确认；可见对 core_sys_select、poll_select_copy_remaining 的调用。
// 名称：sys_select
// 地址：0xc049f164
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sys_select(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *apiStack_40 [2];
  int iStack_38;
  int iStack_34;
  int aiStack_30 [4];

  if (param_5 == 0) {
    piVar5 = (int *)0x0;
LAB_c049f1e8:
    apiStack_40[0] = piVar5;
    uVar2 = core_sys_select(param_1,param_2,param_3,param_4);
    uVar2 = poll_select_copy_remaining(aiStack_30,param_5,1,uVar2);
  }
  else {
    uVar6 = *(uint *)(((uint)apiStack_40 & 0xffffe000) + 8);
    uVar3 = param_5 + 8;
    uVar4 = uVar3;
    if (param_5 < 0xfffffff8) {
      uVar4 = (uVar3 - uVar6) - 1;
    }
    if (param_5 < 0xfffffff8 && uVar3 <= uVar6) {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      iVar1 = arm_copy_from_user(&iStack_38,param_5,8,uVar4);
      piVar5 = (int *)((int)aiStack_30 - iVar1);
      if (iVar1 == 0) {
        piVar5 = aiStack_30;
        iStack_38 = iStack_38 + iStack_34 / 1000000;
        apiStack_40[0] = (int *)((iStack_34 % 1000000) * 1000);
        iVar1 = poll_select_set_timeout(piVar5,1000,iStack_38,iStack_38 >> 0x1f);
        if (iVar1 != 0) {
          return 0xffffffea;
        }
        goto LAB_c049f1e8;
      }
    }
    else {
      piVar5 = &iStack_38;
      iVar1 = 8;
    }
    __memzero(piVar5,iVar1);
    uVar2 = 0xfffffff2;
  }
  return uVar2;
}
