// 功能：功能未能确认；函数体调用了 FUN_41d88d10。
// 名称：posix_fadvise64
// 地址：0x41e02154
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int posix_fadvise64(int __fd,__off64_t __offset,__off64_t __len,int __advise)

{
  uint uVar1;
  int iVar2;

  uVar1 = FUN_41d88d10(__fd,__advise,(int)__offset,(int)((ulonglong)__offset >> 0x20));
  if (uVar1 < 0xfffff001) {
    iVar2 = 0;
  }
  else {
    iVar2 = -uVar1;
  }
  return iVar2;
}
