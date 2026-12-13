// 功能：功能未能确认；可见对 __memzero、printk 的调用。
// 名称：sys_setitimer
// 地址：0xc0445c94
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_setitimer(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];

  puVar3 = auStack_30;
  if (param_2 == 0) {
    __memzero(auStack_30,0x10);
    if (DAT_c08008a5 == '\0') {
      DAT_c08008a5 = '\x01';
      printk(&DAT_c074ff44,*(int *)(((uint)auStack_30 & 0xffffe000) + 0xc) + 0x30c);
    }
LAB_c0445cca:
    if (param_3 == 0) {
      iVar1 = do_setitimer(param_1,auStack_30,0);
      return iVar1;
    }
    iVar1 = do_setitimer(param_1,auStack_30,auStack_20);
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar2 = *(uint *)(((uint)auStack_30 & 0xffffe000) + 8);
    if (param_3 < 0xfffffff0 && param_3 + 0x10 <= uVar2) {
      uVar2 = 0;
    }
    if ((uVar2 == 0) && (iVar1 = arm_copy_to_user(param_3,auStack_20,0x10), iVar1 == 0)) {
      return 0;
    }
  }
  else {
    uVar2 = *(uint *)(((uint)auStack_30 & 0xffffe000) + 8);
    if (param_2 < 0xfffffff0 && param_2 + 0x10 <= uVar2) {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      iVar1 = arm_copy_from_user(auStack_30,param_2,0x10);
      if (iVar1 == 0) goto LAB_c0445cca;
      puVar3 = auStack_20 + -iVar1;
    }
    else {
      iVar1 = 0x10;
    }
    __memzero(puVar3,iVar1);
  }
  return -0xe;
}
