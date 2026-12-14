// 功能：把用户空间数据拷贝进 kfifo 环形缓冲区：按回绕分两段调用 arm_copy_from_user，失败时用 __memzero 清零剩余部分并返回未复制的字节数。
// 名称：kfifo_copy_from_user
// 地址：0xc053bb38
// 组件：Linux
// 反编译器：Ghidra 12.2

int kfifo_copy_from_user(int param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_a0 [128];

  iVar5 = *(int *)(param_1 + 0xc);
  param_4 = param_4 & *(uint *)(param_1 + 8);
  iVar3 = *(uint *)(param_1 + 8) + 1;
  if (iVar5 != 1) {
    param_3 = iVar5 * param_3;
    param_4 = iVar5 * param_4;
    iVar3 = iVar5 * iVar3;
  }
  iVar6 = *(int *)(param_1 + 0x10) + param_4;
  uVar2 = *(uint *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 8);
  uVar4 = iVar3 - param_4;
  if (param_3 <= iVar3 - param_4) {
    uVar4 = param_3;
  }
  if (!CARRY4(param_2,uVar4) && param_2 + uVar4 <= uVar2) {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    uVar2 = arm_copy_from_user(iVar6,param_2,uVar4);
  }
  else {
    uVar2 = uVar4;
  }
  if (uVar2 != 0) {
    __memzero((uVar4 - uVar2) + iVar6,uVar2);
    iVar3 = __udivsi3(((iVar5 + -1 + param_3) - uVar4) + uVar2,iVar5);
    *param_5 = param_3 - iVar3 * iVar5;
    return iVar3;
  }
  param_2 = param_2 + uVar4;
  uVar4 = param_3 - uVar4;
  iVar3 = *(int *)(param_1 + 0x10);
  uVar2 = *(uint *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 8);
  if (!CARRY4(param_2,uVar4) && param_2 + uVar4 <= uVar2) {
    uVar2 = 0;
  }
  uVar1 = uVar4;
  if (uVar2 == 0) {
    uVar1 = arm_copy_from_user(iVar3,param_2,uVar4);
  }
  iVar6 = 0;
  if (uVar1 != 0) {
    __memzero(iVar3 + (uVar4 - uVar1),uVar1);
    iVar6 = __udivsi3(iVar5 + -1 + uVar1,iVar5);
    param_3 = param_3 - iVar6 * iVar5;
  }
  *param_5 = param_3;
  return iVar6;
}
