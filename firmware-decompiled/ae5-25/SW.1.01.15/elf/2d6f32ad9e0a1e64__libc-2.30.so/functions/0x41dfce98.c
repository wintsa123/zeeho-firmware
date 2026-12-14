// 功能：实现 __fxstatat：处理相关业务逻辑；调用 FUN_41d88d10、FUN_41e026bc、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：__fxstatat
// 地址：0x41dfce98
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __fxstatat(int __ver,int __fildes,char *__filename,stat *__stat_buf,int __flag)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_78 [104];

  uVar1 = FUN_41d88d10(__fildes,__filename,auStack_78,__flag);
  if (uVar1 < 0xfffff001) {
    iVar2 = FUN_41e026bc(__ver,auStack_78,__stat_buf);
    return iVar2;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
  return -1;
}
