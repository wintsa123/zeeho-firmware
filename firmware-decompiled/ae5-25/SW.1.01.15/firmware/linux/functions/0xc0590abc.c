// 功能：功能未能确认；可见对 __aeabi_idivmod、warn_slowpath_null 的调用。
// 名称：transfer_xor
// 地址：0xc0590abc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
transfer_xor(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  int extraout_r1;
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 uVar7;
  int iStack_20;

  iVar2 = *(int *)(((uint)&iStack_20 & 0xffffe000) + 0xc);
  *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + 1;
  pbVar3 = (byte *)((param_3 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + param_4);
  iVar2 = *(int *)(((uint)&iStack_20 & 0xffffe000) + 0xc);
  *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + 1;
  uVar7 = *(undefined4 *)(param_1 + 0xc0);
  pbVar1 = (byte *)(param_5 - _DAT_c08424f8);
  if (param_2 != 0) {
    pbVar1 = pbVar3;
  }
  pbVar5 = (byte *)((param_5 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + param_6);
  if (param_2 != 0) {
    pbVar3 = pbVar5;
  }
  else {
    pbVar1 = pbVar5;
  }
  iStack_20 = param_4;
  if (0 < param_7) {
    uVar6 = 0;
    pbVar5 = pbVar3;
    do {
      __aeabi_idivmod(uVar6 & 0x1ff,uVar7);
      pbVar4 = pbVar5 + 1;
      uVar6 = uVar6 + 1;
      *pbVar1 = *(byte *)(param_1 + 0xa0 + extraout_r1) ^ *pbVar5;
      pbVar5 = pbVar4;
      pbVar1 = pbVar1 + 1;
    } while (pbVar4 != pbVar3 + param_7);
  }
  iVar2 = *(int *)(((uint)&iStack_20 & 0xffffe000) + 0xc);
  *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + -1;
  if (*(int *)(*(int *)(((uint)&iStack_20 & 0xffffe000) + 0xc) + 0x468) < 0) {
    warn_slowpath_null("include/linux/uaccess.h",0x12);
  }
  iVar2 = *(int *)(((uint)&iStack_20 & 0xffffe000) + 0xc);
  *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + -1;
  if (*(int *)(*(int *)(((uint)&iStack_20 & 0xffffe000) + 0xc) + 0x468) < 0) {
    warn_slowpath_null("include/linux/uaccess.h",0x12);
    _cond_resched();
    return 0;
  }
  _cond_resched();
  return 0;
}
