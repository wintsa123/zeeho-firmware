// 功能：内部函数：作为内部辅助例程执行数据处理；调用 mmap、munmap、mprotect，操作全局量 DAT_41e62e7c、LAB_41dc3d44，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dc3ca8
// 地址：0x41dc3ca8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * FUN_41dc3ca8(uint param_1,int param_2)

{
  void *__addr;
  void *__addr_00;
  int iVar1;
  uint uVar2;
  size_t __len;

  uVar2 = param_2 + param_1;
  if (uVar2 < 0x8000) {
    uVar2 = 0x8000;
  }
  else if (0x100000 < uVar2) {
    if (0x100000 < param_1) {
      return (void *)0x0;
    }
    uVar2 = 0x100000;
  }
  uVar2 = -_dl_starting_up & uVar2 + _dl_starting_up + -1;
  if (DAT_41e62e7c != (void *)0x0) {
    __addr = mmap(DAT_41e62e7c,0x100000,0,0x4022,-1,0);
    DAT_41e62e7c = (void *)0x0;
    if (__addr != (void *)0xffffffff) {
      if (((uint)__addr & 0xfffff) == 0) goto LAB_41dc3d44;
      munmap(__addr,0x100000);
    }
  }
  __addr_00 = mmap((void *)0x0,0x200000,0,0x4022,-1,0);
  if (__addr_00 == (void *)0xffffffff) {
    __addr = mmap((void *)0x0,0x100000,0,0x4022,-1,0);
    if (__addr == (void *)0xffffffff) {
      return (void *)0x0;
    }
    if (((uint)__addr & 0xfffff) != 0) {
      munmap(__addr,0x100000);
      return (void *)0x0;
    }
  }
  else {
    __addr = (void *)((int)__addr_00 + 0xfffffU & 0xfff00000);
    __len = (int)__addr - (int)__addr_00;
    if (__len == 0) {
      DAT_41e62e7c = (void *)((int)__addr + 0x100000);
    }
    else {
      munmap(__addr_00,__len);
    }
    munmap((void *)((int)__addr + 0x100000),0x100000 - __len);
  }
LAB_41dc3d44:
  iVar1 = mprotect(__addr,uVar2,3);
  if (iVar1 == 0) {
    *(uint *)((int)__addr + 8) = uVar2;
    *(uint *)((int)__addr + 0xc) = uVar2;
    return __addr;
  }
  munmap(__addr,0x100000);
  return (void *)0x0;
}
