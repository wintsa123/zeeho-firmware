// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：lseek64
// 地址：0x41dfd67c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

__off64_t lseek64(int __fd,__off64_t __offset,int __whence)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_10;
  int iStack_c;

  uVar1 = FUN_41d88d10(__fd,(int)((ulonglong)__offset >> 0x20),(int)__offset,&local_10);
  if (0xfffff000 < uVar1) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
    return -1;
  }
  iVar2 = (int)uVar1 >> 0x1f;
  if (uVar1 == 0) {
    uVar1 = local_10;
    iVar2 = iStack_c;
  }
  return CONCAT44(iVar2,uVar1);
}
