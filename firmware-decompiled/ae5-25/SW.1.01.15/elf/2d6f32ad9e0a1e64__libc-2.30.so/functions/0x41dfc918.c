// 功能：功能未能确认；函数体调用了 FUN_41d88d10。
// 名称：posix_madvise
// 地址：0x41dfc918
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int posix_madvise(void *__addr,size_t __len,int __advice)

{
  int iVar1;

  if (__advice == 4) {
    return 0;
  }
  iVar1 = FUN_41d88d10(__addr);
  return -iVar1;
}
