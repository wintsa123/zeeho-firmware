// 功能：功能未能确认；可见对 CARRY4、arm_copy_from_user 的调用。
// 名称：kstrtoint_from_user
// 地址：0xc053e668
// 组件：Linux
// 反编译器：Ghidra 12.2

int kstrtoint_from_user(uint param_1,uint param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iStack_48;
  int iStack_44;
  undefined1 auStack_3b [35];

  if (0x21 < param_2) {
    param_2 = 0x22;
  }
  uVar4 = *(uint *)(((uint)&iStack_48 & 0xffffe000) + 8);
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
    iVar1 = kstrtoll(auStack_3b,param_3,&iStack_48);
    if (-1 < iVar1) {
      if (iStack_44 == iStack_48 >> 0x1f) {
        *param_4 = iStack_48;
        iVar1 = 0;
      }
      else {
        iVar1 = -0x22;
      }
    }
  }
  else {
    __memzero(auStack_3b + (param_2 - uVar3),uVar3);
    iVar1 = -0xe;
  }
  return iVar1;
}
