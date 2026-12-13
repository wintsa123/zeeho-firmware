// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：__xmknodat
// 地址：0x41dfce30
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __xmknodat(int __ver,int __fd,char *__path,__mode_t __mode,__dev_t *__dev)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((__ver == 1) && (*(int *)((int)__dev + 4) == 0)) {
    uVar1 = FUN_41d88d10(__fd,__path,__mode,(int)*__dev);
    if (0xfffff000 < uVar1) {
      iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar3 = -uVar1;
      uVar1 = 0xffffffff;
      *(int *)((undefined *)0x8 + iVar2) = iVar3;
    }
  }
  else {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar1 = 0xffffffff;
    *(undefined4 *)((undefined *)0x8 + iVar3) = 0x16;
  }
  return uVar1;
}
