// 功能：功能未能确认；可见对 arm_copy_from_user、do_sigtimedwait 的调用。
// 名称：sys_rt_sigtimedwait
// 地址：0xc04273dc
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_rt_sigtimedwait(uint param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [132];

  puVar3 = auStack_a8;
  if (param_4 != 8) {
    return -0x16;
  }
  uVar4 = *(uint *)(((uint)auStack_a8 & 0xffffe000) + 8);
  if (param_1 < 0xfffffff8 && param_1 + 8 <= uVar4) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    iVar1 = arm_copy_from_user(auStack_a8,param_1,8);
    puVar3 = auStack_a0 + -iVar1;
    if (iVar1 == 0) {
      puVar3 = (undefined1 *)0x0;
      if (param_3 == 0) {
LAB_c042744a:
        iVar1 = do_sigtimedwait(auStack_a8,auStack_98,puVar3);
        if (param_2 == 0 || iVar1 < 1) {
          return iVar1;
        }
        iVar2 = copy_siginfo_to_user(param_2,auStack_98);
        if (iVar2 != 0) {
          iVar1 = -0xe;
        }
        return iVar1;
      }
      uVar4 = *(uint *)(((uint)auStack_a8 & 0xffffe000) + 8);
      if (param_3 < 0xfffffff8 && param_3 + 8 <= uVar4) {
        uVar4 = 0;
      }
      if (uVar4 == 0) {
        iVar1 = arm_copy_from_user(auStack_a0,param_3,8);
        puVar3 = auStack_98 + -iVar1;
        if (iVar1 == 0) {
          puVar3 = auStack_a0;
          goto LAB_c042744a;
        }
      }
      else {
        puVar3 = auStack_a0;
        iVar1 = 8;
      }
      __memzero(puVar3,iVar1);
      return -0xe;
    }
  }
  else {
    iVar1 = 8;
  }
  __memzero(puVar3,iVar1);
  return -0xe;
}
