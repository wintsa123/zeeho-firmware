// 功能：功能未能确认；可见对 __kmalloc_track_caller、CARRY4 的调用。
// 名称：memdup_user_nul
// 地址：0xc0473f90
// 组件：Linux
// 反编译器：Ghidra 12.2

int memdup_user_nul(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_90 [128];

  iVar1 = __kmalloc_track_caller(param_2 + 1,0x24000c0);
  iVar3 = -0xc;
  if (iVar1 != 0) {
    uVar2 = *(uint *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 8);
    if (!CARRY4(param_1,param_2) && param_1 + param_2 <= uVar2) {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      uVar2 = arm_copy_from_user(iVar1,param_1,param_2);
    }
    else {
      uVar2 = param_2;
    }
    if (uVar2 != 0) {
      __memzero(iVar1 + (param_2 - uVar2),uVar2);
      kfree(iVar1);
      return -0xe;
    }
    *(undefined1 *)(iVar1 + param_2) = 0;
    iVar3 = iVar1;
  }
  return iVar3;
}
