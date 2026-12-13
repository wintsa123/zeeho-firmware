// 功能：功能未能确认；函数体调用了 FUN_41d88d10。
// 名称：posix_fadvise
// 地址：0x41e02134
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int posix_fadvise(int __fd,__off_t __offset,__off_t __len,int __advise)

{
  uint uVar1;
  int iVar2;

  uVar1 = FUN_41d88d10(__fd,__advise,__offset,__offset >> 0x1f);
  if (uVar1 < 0xfffff001) {
    iVar2 = 0;
  }
  else {
    iVar2 = -uVar1;
  }
  return iVar2;
}
