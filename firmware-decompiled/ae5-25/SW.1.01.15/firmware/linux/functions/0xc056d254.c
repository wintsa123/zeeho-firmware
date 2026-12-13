// 功能：功能未能确认；可见对 CARRY4、kfree 的调用。
// 名称：gckOS_UnmapUserPointer
// 地址：0xc056d254
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_UnmapUserPointer(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_90 [128];

  if (param_2 == 0 || (param_4 == 0 || param_3 == 0)) {
    return 0xffffffff;
  }
  uVar5 = *(uint *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 8);
  uVar3 = param_2 + param_3;
  uVar4 = uVar3;
  if (!CARRY4(param_2,param_3)) {
    uVar4 = (uVar3 - uVar5) - 1;
  }
  if (!CARRY4(param_2,param_3) && uVar3 <= uVar5) {
    uVar5 = 0;
  }
  if (uVar5 != 0) {
    kfree(param_4);
    return 0xfffffff9;
  }
  iVar1 = arm_copy_to_user(param_2,param_4,param_3,uVar4);
  kfree(param_4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffff9;
  }
  return uVar2;
}
