// 功能：实现 fdopendir：处理相关业务逻辑；调用 __fxstat64、FUN_41e02a7c、coprocessor_movefromRt、FUN_41de14a0，根据条件分支处理，返回处理结果。
// 名称：fdopendir
// 地址：0x41de1cb0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

DIR * fdopendir(int __fd)

{
  int iVar1;
  uint uVar2;
  DIR *pDVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  stat64 sStack_78;

  iVar1 = __fxstat64(3,__fd,&sStack_78);
  if (iVar1 < 0) {
    return (DIR *)0x0;
  }
  if ((sStack_78.st_mode & 0xf000) == 0x4000) {
    uVar2 = FUN_41e02a7c(__fd,3);
    if (uVar2 == 0xffffffff) {
      return (DIR *)0x0;
    }
    if ((uVar2 & 3) == 1) {
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      pDVar3 = (DIR *)0x0;
      *(undefined4 *)((undefined *)0x8 + iVar1) = 0x16;
    }
    else {
      pDVar3 = (DIR *)FUN_41de14a0(__fd,0,uVar2,&sStack_78);
    }
  }
  else {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    pDVar3 = (DIR *)0x0;
    *(undefined4 *)((undefined *)0x8 + iVar1) = 0x14;
  }
  return pDVar3;
}
