// 功能：功能未能确认；可见对 CARRY4、arm_copy_from_user 的调用。
// 名称：kstrtou16_from_user
// 地址：0xc053e3d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kstrtou16_from_user(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_30 [5];
  undefined1 auStack_2b [19];

  if (0x11 < param_2) {
    param_2 = 0x12;
  }
  uVar4 = *(uint *)(((uint)auStack_30 & 0xffffe000) + 8);
  uVar2 = param_1 + param_2;
  uVar3 = uVar2;
  if (!CARRY4(param_1,param_2)) {
    uVar3 = (uVar2 - uVar4) - 1;
  }
  if (!CARRY4(param_1,param_2) && uVar2 <= uVar4) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    uVar3 = arm_copy_from_user(auStack_2b,param_1,param_2,uVar3);
  }
  else {
    uVar3 = param_2;
  }
  if (uVar3 == 0) {
    auStack_2b[param_2] = 0;
    uVar1 = kstrtou16(auStack_2b,param_3,param_4);
  }
  else {
    __memzero(auStack_2b + (param_2 - uVar3),uVar3);
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}
