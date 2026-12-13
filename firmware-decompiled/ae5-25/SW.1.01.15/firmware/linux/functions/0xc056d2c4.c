// 功能：功能未能确认；可见对 CARRY4、arm_copy_from_user 的调用。
// 名称：gckOS_CopyFromUserData
// 地址：0xc056d2c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_CopyFromUserData(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_90 [128];

  if (param_2 == 0 || (param_3 == 0 || param_4 == 0)) {
    return 0xffffffff;
  }
  uVar2 = *(uint *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 8);
  if (!CARRY4(param_3,param_4) && param_3 + param_4 <= uVar2) {
    uVar2 = 0;
  }
  uVar1 = param_4;
  if (uVar2 == 0) {
    uVar1 = arm_copy_from_user(param_2,param_3,param_4);
    if (uVar1 == 0) {
      return 0;
    }
    param_2 = param_2 + (param_4 - uVar1);
  }
  __memzero(param_2,uVar1);
  return 0xfffffff0;
}
