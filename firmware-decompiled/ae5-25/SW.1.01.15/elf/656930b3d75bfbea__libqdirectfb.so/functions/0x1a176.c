// 功能：功能未能确认；可见对 getpagesize、__aeabi_uidiv 的调用。
// 名称：FUN_0001a176
// 地址：0x1a176
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001a176(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  void *__addr;
  uint uVar3;
  size_t __len;
  uint uVar4;

  uVar3 = param_2 * 4 + -0x64000000 + param_1 * 0x80;
  iVar1 = getpagesize();
  uVar4 = iVar1 - 1U & uVar3;
  iVar2 = __aeabi_uidiv(uVar4 + 4,iVar1);
  __len = iVar2 * iVar1 + iVar1;
  iVar2 = open("/dev/mem",0x101002);
  if (iVar2 < 0) {
    puts("Can not open /dev/mem !");
  }
  else {
    __addr = mmap((void *)0x0,__len,3,1,iVar2,-iVar1 & uVar3);
    if (__addr != (void *)0xffffffff) {
      *param_3 = *(undefined4 *)((int)__addr + uVar4);
      munmap(__addr,__len);
      close(iVar2);
      return;
    }
    puts("Mapping fail!");
    close(iVar2);
  }
                    /* WARNING: Subroutine does not return */
  exit(1);
}
