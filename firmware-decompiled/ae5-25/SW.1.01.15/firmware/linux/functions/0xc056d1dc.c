// 功能：功能未能确认；可见对 __kmalloc、CARRY4 的调用。
// 名称：gckOS_MapUserPointer
// 地址：0xc056d1dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_MapUserPointer(undefined4 param_1,uint param_2,uint param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piStack_18;

  if (param_2 == 0 || (param_3 == 0 || param_4 == (int *)0x0)) {
    return 0xffffffff;
  }
  piStack_18 = param_4;
  iVar1 = __kmalloc(param_3,0x24002c0);
  if (iVar1 == 0) {
    return 0xfffffffd;
  }
  uVar3 = *(uint *)(((uint)&piStack_18 & 0xffffe000) + 8);
  uVar4 = param_2 + param_3;
  uVar5 = uVar4;
  if (!CARRY4(param_2,param_3)) {
    uVar5 = (uVar4 - uVar3) - 1;
  }
  if (!CARRY4(param_2,param_3) && uVar4 <= uVar3) {
    uVar3 = 0;
  }
  iVar2 = iVar1;
  uVar4 = param_3;
  if (uVar3 == 0) {
    uVar4 = arm_copy_from_user(iVar1,param_2,param_3,uVar5);
    if (uVar4 == 0) {
      *param_4 = iVar1;
      return 0;
    }
    iVar2 = iVar1 + (param_3 - uVar4);
  }
  __memzero(iVar2,uVar4);
  kfree(iVar1);
  return 0xfffffff9;
}
