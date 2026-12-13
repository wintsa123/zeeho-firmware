// 功能：功能未能确认；可见对 arm_copy_from_user、hrtimer_nanosleep 的调用。
// 名称：sys_nanosleep
// 地址：0xc0445624
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_nanosleep(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iStack_10;
  undefined4 uStack_c;

  piVar4 = &iStack_10;
  uVar3 = *(uint *)(((uint)&iStack_10 & 0xffffe000) + 8);
  if (param_1 < 0xfffffff8 && param_1 + 8 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    iVar1 = arm_copy_from_user(&iStack_10,param_1,8);
    piVar4 = (int *)((int)register0x00000054 + (-8 - iVar1));
    if (iVar1 == 0) {
      if ((iStack_10 < 0) || (999999999 < uStack_c)) {
        return 0xffffffea;
      }
      uVar2 = hrtimer_nanosleep(&iStack_10,param_2,1);
      return uVar2;
    }
  }
  else {
    iVar1 = 8;
  }
  __memzero(piVar4,iVar1);
  return 0xfffffff2;
}
