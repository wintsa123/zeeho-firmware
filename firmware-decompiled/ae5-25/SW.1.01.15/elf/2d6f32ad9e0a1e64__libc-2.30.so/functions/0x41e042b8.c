// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：reboot
// 地址：0x41e042b8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int reboot(int __howto)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar1 = FUN_41d88d10(0xfee1dead,0x28121969,__howto);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
  return -1;
}
