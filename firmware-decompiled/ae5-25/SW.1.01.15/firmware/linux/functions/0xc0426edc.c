// 功能：功能未能确认；可见对 arm_copy_to_user、arm_copy_from_user 的调用。
// 名称：sys_rt_sigprocmask
// 地址：0xc0426edc
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_rt_sigprocmask(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint auStack_20 [2];
  uint uStack_18;

  if (param_4 != 8) {
    return -0x16;
  }
  iVar1 = *(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc);
  uStack_28 = *(undefined4 *)(iVar1 + 0x340);
  uStack_24 = *(undefined4 *)(iVar1 + 0x344);
  if (param_2 == 0) {
LAB_c0426f3e:
    if (param_3 == 0) {
      return 0;
    }
    uVar3 = *(uint *)(((uint)&uStack_28 & 0xffffe000) + 8);
    if (param_3 < 0xfffffff8 && param_3 + 8 <= uVar3) {
      uVar3 = 0;
    }
    if ((uVar3 == 0) && (iVar1 = arm_copy_to_user(param_3,&uStack_28,8), iVar1 == 0)) {
      return 0;
    }
  }
  else {
    uVar3 = *(uint *)(((uint)&uStack_28 & 0xffffe000) + 8);
    if (param_2 < 0xfffffff8 && param_2 + 8 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      iVar1 = arm_copy_from_user(auStack_20,param_2);
      puVar2 = (uint *)((int)auStack_20 + (8 - iVar1));
      if (iVar1 == 0) {
        auStack_20[0] = auStack_20[0] & 0xfffbfeff;
        iVar1 = sigprocmask(param_1,(sigset_t *)auStack_20,(sigset_t *)0x0);
        if (iVar1 != 0) {
          return iVar1;
        }
        goto LAB_c0426f3e;
      }
    }
    else {
      puVar2 = auStack_20;
      iVar1 = 8;
    }
    __memzero(puVar2,iVar1);
  }
  return -0xe;
}
