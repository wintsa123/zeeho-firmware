// 功能：功能未能确认；可见对 open64、getpagesize 的调用。
// 名称：FUN_0001d664
// 地址：0x1d664
// 组件：libutils.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d664(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  int iVar1;
  int iVar2;
  void *__addr;
  uint uVar3;
  undefined4 uVar4;
  size_t __len;
  uint uVar5;

  __fd = open64("/dev/mem",0x101002,param_3,param_4,param_1,param_2,param_3,param_4);
  if (__fd < 0) {
    puts("Can not open /dev/mem !");
  }
  else {
    uVar3 = param_2 * 4 + -0x64000000 + param_1 * 0x80;
    iVar1 = getpagesize();
    uVar5 = iVar1 - 1U & uVar3;
    iVar2 = __aeabi_uidiv(uVar5 + 4,iVar1);
    __len = iVar2 * iVar1 + iVar1;
    __addr = mmap64((void *)0x0,__len,3,1,__fd,(ulonglong)(uVar3 & ~(iVar1 - 1U)));
    if (__addr != (void *)0xffffffff) {
      uVar4 = *(undefined4 *)((int)__addr + uVar5);
      iVar1 = munmap(__addr,__len);
      if (iVar1 != 0) {
        puts("unregister memory mapping fail");
      }
      close(__fd);
      return uVar4;
    }
    puts("Mapping fail!");
    close(__fd);
  }
  return 0;
}
