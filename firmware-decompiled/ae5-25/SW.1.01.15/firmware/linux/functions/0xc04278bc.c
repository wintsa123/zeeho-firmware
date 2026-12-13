// 功能：功能未能确认；可见对 arm_copy_to_user、arm_copy_from_user 的调用。
// 名称：sys_sigprocmask
// 地址：0xc04278bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_sigprocmask(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uStack_28;
  uint uStack_24;
  uint auStack_20 [3];

  uStack_28 = *(undefined4 *)(*(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc) + 0x340);
  if (param_2 == 0) {
LAB_c042793c:
    if (param_3 != 0) {
      uVar2 = *(uint *)(((uint)&uStack_28 & 0xffffe000) + 8);
      if (param_3 < 0xfffffffc && param_3 + 4 <= uVar2) {
        uVar2 = 0;
      }
      if (uVar2 != 0) {
        return 0xfffffff2;
      }
      iVar1 = arm_copy_to_user(param_3,&uStack_28,4);
      if (iVar1 != 0) {
        return 0xfffffff2;
      }
    }
    return 0;
  }
  uVar2 = *(uint *)(((uint)&uStack_28 & 0xffffe000) + 8);
  if (param_2 < 0xfffffffc && param_2 + 4 <= uVar2) {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    iVar1 = arm_copy_from_user(&uStack_24);
    puVar3 = (uint *)((int)auStack_20 - iVar1);
    if (iVar1 == 0) {
      iVar1 = *(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc);
      uVar2 = *(uint *)(iVar1 + 0x340);
      auStack_20[1] = *(undefined4 *)(iVar1 + 0x344);
      if (param_1 == 1) {
        uStack_24 = uVar2 & ~uStack_24;
      }
      else if (param_1 != 2) {
        if (param_1 != 0) {
          return 0xffffffea;
        }
        uStack_24 = uStack_24 | uVar2;
      }
      auStack_20[0] = uStack_24 & 0xfffbfeff;
      __set_current_blocked(auStack_20);
      goto LAB_c042793c;
    }
  }
  else {
    puVar3 = &uStack_24;
    iVar1 = 4;
  }
  __memzero(puVar3,iVar1);
  return 0xfffffff2;
}
