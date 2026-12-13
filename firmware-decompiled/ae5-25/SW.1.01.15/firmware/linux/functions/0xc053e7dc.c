// 功能：功能未能确认；可见对 CARRY4、arm_copy_from_user 的调用。
// 名称：kstrtos8_from_user
// 地址：0xc053e7dc
// 组件：Linux
// 反编译器：Ghidra 12.2

int kstrtos8_from_user(uint param_1,uint param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_23 [11];

  if (9 < param_2) {
    param_2 = 10;
  }
  uVar5 = *(uint *)(((uint)&iStack_30 & 0xffffe000) + 8);
  uVar3 = param_1 + param_2;
  uVar4 = uVar3;
  if (!CARRY4(param_1,param_2)) {
    uVar4 = (uVar3 - uVar5) - 1;
  }
  if (!CARRY4(param_1,param_2) && uVar3 <= uVar5) {
    uVar5 = 0;
  }
  if (uVar5 == 0) {
    uVar4 = arm_copy_from_user(auStack_23,param_1,param_2,uVar4);
  }
  else {
    uVar4 = param_2;
  }
  if (uVar4 == 0) {
    auStack_23[param_2] = 0;
    iVar2 = kstrtoll(auStack_23,param_3,&iStack_30);
    if (-1 < iVar2) {
      cVar1 = (char)iStack_30;
      if (iStack_2c == (int)cVar1 >> 0x1f && iStack_30 == cVar1) {
        *param_4 = cVar1;
        iVar2 = 0;
      }
      else {
        iVar2 = -0x22;
      }
    }
  }
  else {
    __memzero(auStack_23 + (param_2 - uVar4),uVar4);
    iVar2 = -0xe;
  }
  return iVar2;
}
