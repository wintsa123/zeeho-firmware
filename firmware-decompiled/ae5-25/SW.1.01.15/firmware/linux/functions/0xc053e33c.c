// 功能：从用户空间复制字符串并解析为 unsigned int，复制失败或解析失败返回对应错误码。
// 名称：kstrtouint_from_user
// 地址：0xc053e33c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kstrtouint_from_user(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_40 [5];
  undefined1 auStack_3b [35];

  if (0x21 < param_2) {
    param_2 = 0x22;
  }
  uVar4 = *(uint *)(((uint)auStack_40 & 0xffffe000) + 8);
  uVar2 = param_1 + param_2;
  uVar3 = uVar2;
  if (!CARRY4(param_1,param_2)) {
    uVar3 = (uVar2 - uVar4) - 1;
  }
  if (!CARRY4(param_1,param_2) && uVar2 <= uVar4) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    uVar3 = arm_copy_from_user(auStack_3b,param_1,param_2,uVar3);
  }
  else {
    uVar3 = param_2;
  }
  if (uVar3 == 0) {
    auStack_3b[param_2] = 0;
    uVar1 = kstrtouint(auStack_3b,param_3,param_4);
  }
  else {
    __memzero(auStack_3b + (param_2 - uVar3),uVar3);
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}
