// 功能：功能未能确认；可见对 CARRY4、arm_copy_from_user 的调用。
// 名称：kstrtou8_from_user
// 地址：0xc053e474
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kstrtou8_from_user(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_28 [5];
  undefined1 auStack_23 [11];

  if (9 < param_2) {
    param_2 = 10;
  }
  uVar4 = *(uint *)(((uint)auStack_28 & 0xffffe000) + 8);
  uVar2 = param_1 + param_2;
  uVar3 = uVar2;
  if (!CARRY4(param_1,param_2)) {
    uVar3 = (uVar2 - uVar4) - 1;
  }
  if (!CARRY4(param_1,param_2) && uVar2 <= uVar4) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    uVar3 = arm_copy_from_user(auStack_23,param_1,param_2,uVar3);
  }
  else {
    uVar3 = param_2;
  }
  if (uVar3 == 0) {
    auStack_23[param_2] = 0;
    uVar1 = kstrtou8(auStack_23,param_3,param_4);
  }
  else {
    __memzero(auStack_23 + (param_2 - uVar3),uVar3);
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}
