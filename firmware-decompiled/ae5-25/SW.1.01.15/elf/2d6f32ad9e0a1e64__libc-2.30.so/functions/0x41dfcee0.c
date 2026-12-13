// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：__fxstatat64
// 地址：0x41dfcee0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __fxstatat64(int __ver,int __fildes,char *__filename,stat64 *__stat_buf,int __flag)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__ver != 3) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
    return -1;
  }
  uVar1 = FUN_41d88d10(__fildes,__filename,__stat_buf,__flag);
  if (uVar1 < 0xfffff001) {
    return 0;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
  return -1;
}
