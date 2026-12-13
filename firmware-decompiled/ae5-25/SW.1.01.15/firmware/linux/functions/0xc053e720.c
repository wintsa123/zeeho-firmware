// 功能：功能未能确认；可见对 CARRY4、arm_copy_from_user 的调用。
// 名称：kstrtos16_from_user
// 地址：0xc053e720
// 组件：Linux
// 反编译器：Ghidra 12.2

int kstrtos16_from_user(uint param_1,uint param_2,undefined4 param_3,short *param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iStack_38;
  int iStack_34;
  undefined1 auStack_2b [19];

  if (0x11 < param_2) {
    param_2 = 0x12;
  }
  uVar5 = *(uint *)(((uint)&iStack_38 & 0xffffe000) + 8);
  uVar3 = param_1 + param_2;
  uVar4 = uVar3;
  if (!CARRY4(param_1,param_2)) {
    uVar4 = (uVar3 - uVar5) - 1;
  }
  if (!CARRY4(param_1,param_2) && uVar3 <= uVar5) {
    uVar5 = 0;
  }
  if (uVar5 == 0) {
    uVar4 = arm_copy_from_user(auStack_2b,param_1,param_2,uVar4);
  }
  else {
    uVar4 = param_2;
  }
  if (uVar4 == 0) {
    auStack_2b[param_2] = 0;
    iVar2 = kstrtoll(auStack_2b,param_3,&iStack_38);
    if (-1 < iVar2) {
      sVar1 = (short)iStack_38;
      if (iStack_34 == (int)sVar1 >> 0x1f && iStack_38 == sVar1) {
        *param_4 = sVar1;
        iVar2 = 0;
      }
      else {
        iVar2 = -0x22;
      }
    }
  }
  else {
    __memzero(auStack_2b + (param_2 - uVar4),uVar4);
    iVar2 = -0xe;
  }
  return iVar2;
}
