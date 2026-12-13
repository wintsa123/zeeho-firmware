// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：mkstemps64
// 地址：0x41e04554
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int mkstemps64(char *__template,int __suffixlen)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__suffixlen < 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar1) = 0x16;
    return -1;
  }
  iVar1 = FUN_41da72dc(__template,__suffixlen,0x20000,0);
  return iVar1;
}
