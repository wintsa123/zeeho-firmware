// 功能：实现 __aeabi_localeconv：处理相关业务逻辑；调用 coprocessor_movefromRt，操作全局量 DAT_41e62438、DAT_41e62430，根据条件分支处理，返回处理结果。
// 名称：__aeabi_localeconv
// 地址：0x41d88d34
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

lconv * __aeabi_localeconv(void)

{
  int *piVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *(int *)(*piVar1 + 4);
  DAT_41e62438 = *(byte **)(iVar2 + 0x2c);
  DAT_41e62430 = *(undefined4 *)(iVar2 + 0x24);
  DAT_41e62434 = *(undefined4 *)(iVar2 + 0x28);
  if ((*DAT_41e62438 & 0x7f) == 0x7f) {
    DAT_41e62438 = &DAT_41e45c00;
  }
  iVar2 = *(int *)(*piVar1 + 0x10);
  DAT_41e6244c = *(byte **)(iVar2 + 0x34);
  DAT_41e6243c = *(undefined4 *)(iVar2 + 0x24);
  DAT_41e62440 = *(undefined4 *)(iVar2 + 0x28);
  DAT_41e62444 = *(undefined4 *)(iVar2 + 0x2c);
  DAT_41e62448 = *(undefined4 *)(iVar2 + 0x30);
  if ((*DAT_41e6244c & 0x7f) == 0x7f) {
    DAT_41e6244c = &DAT_41e45c00;
  }
  DAT_41e62450 = *(undefined4 *)(iVar2 + 0x38);
  DAT_41e62454 = *(undefined4 *)(iVar2 + 0x3c);
  DAT_41e62458 = **(undefined1 **)(iVar2 + 0x40);
  DAT_41e62459 = **(undefined1 **)(iVar2 + 0x44);
  DAT_41e6245a = **(undefined1 **)(iVar2 + 0x48);
  DAT_41e6245b = **(undefined1 **)(iVar2 + 0x4c);
  DAT_41e6245c = **(undefined1 **)(iVar2 + 0x50);
  DAT_41e6245d = **(undefined1 **)(iVar2 + 0x54);
  DAT_41e6245e = **(undefined1 **)(iVar2 + 0x58);
  DAT_41e6245f = **(undefined1 **)(iVar2 + 0x5c);
  DAT_41e62460 = **(undefined1 **)(iVar2 + 100);
  DAT_41e62461 = **(undefined1 **)(iVar2 + 0x68);
  DAT_41e62462 = **(undefined1 **)(iVar2 + 0x6c);
  DAT_41e62463 = **(undefined1 **)(iVar2 + 0x70);
  DAT_41e62464 = **(undefined1 **)(iVar2 + 0x74);
  DAT_41e62465 = **(undefined1 **)(iVar2 + 0x78);
  return (lconv *)&DAT_41e62430;
}
