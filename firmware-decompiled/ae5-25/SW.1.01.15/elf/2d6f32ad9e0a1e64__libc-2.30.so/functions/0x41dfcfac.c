// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：fstatfs64
// 地址：0x41dfcfac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fstatfs64(int __fildes,statfs64 *__buf)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar1 = FUN_41d88d10(__fildes,0x58,__buf);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
  return -1;
}
