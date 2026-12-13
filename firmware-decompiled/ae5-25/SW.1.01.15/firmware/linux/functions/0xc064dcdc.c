// 功能：功能未能确认；可见对 arm_copy_from_user、vmalloc 的调用。
// 名称：xt_copy_counters_from_user
// 地址：0xc064dcdc
// 组件：Linux
// 反编译器：Ghidra 12.2

int xt_copy_counters_from_user(uint param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_20;

  if (param_2 < 0x29) {
LAB_c064dd2e:
    iVar1 = -0x16;
  }
  else {
    uVar4 = *(uint *)(((uint)&uStack_20 & 0xffffe000) + 8);
    if (param_1 < 0xffffffd8 && param_1 + 0x28 <= uVar4) {
      uVar4 = 0;
    }
    uStack_20 = param_4;
    if (uVar4 == 0) {
      iVar1 = arm_copy_from_user(param_3,param_1,0x28);
      if (iVar1 == 0) {
        param_2 = param_2 - 0x28;
        *(undefined1 *)(param_3 + 0x1f) = 0;
        if (*(uint *)(param_3 + 0x20) >> 0x1c == 0 && *(uint *)(param_3 + 0x20) * 0x10 == param_2) {
          iVar1 = vmalloc(param_2);
          if (iVar1 == 0) {
            return -0xc;
          }
          param_1 = param_1 + 0x28;
          uVar4 = *(uint *)(((uint)&uStack_20 & 0xffffe000) + 8);
          if (!CARRY4(param_1,param_2) && param_1 + param_2 <= uVar4) {
            uVar4 = 0;
          }
          iVar3 = iVar1;
          uVar2 = param_2;
          if (uVar4 == 0) {
            uVar2 = arm_copy_from_user(iVar1,param_1,param_2);
            if (uVar2 == 0) {
              return iVar1;
            }
            iVar3 = iVar1 + (param_2 - uVar2);
          }
          __memzero(iVar3,uVar2);
          vfree(iVar1);
          return -0xe;
        }
        goto LAB_c064dd2e;
      }
      param_3 = param_3 + (0x28 - iVar1);
    }
    else {
      iVar1 = 0x28;
    }
    __memzero(param_3,iVar1);
    iVar1 = -0xe;
  }
  return iVar1;
}
