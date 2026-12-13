// 功能：功能未能确认；可见对 getpagesize、mmap64 的调用。
// 名称：FUN_00010728
// 地址：0x10728
// 组件：thermal
// 反编译器：Ghidra 12.2

int FUN_00010728(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = getpagesize();
  iVar2 = 0;
  DAT_00021054 = iVar1;
  if (iVar1 != 0) {
    uVar4 = param_3 * 4 + -0x64000000 + param_2 * 0x80;
    uVar3 = iVar1 - 1U & uVar4;
    iVar2 = FUN_000107b8(uVar3 + 4,iVar1);
    DAT_00021050 = iVar2 * iVar1 + iVar1;
    DAT_00021058 = mmap64((void *)0x0,DAT_00021050,3,1,param_1,(ulonglong)(uVar4 & ~(iVar1 - 1U)));
    if (DAT_00021058 == (void *)0xffffffff) {
      puts("Mapping fail!");
      iVar2 = 0;
    }
    else {
      iVar2 = (int)DAT_00021058 + uVar3;
    }
  }
  return iVar2;
}
