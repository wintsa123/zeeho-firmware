// 功能：实现 __lxstat：处理相关业务逻辑；调用 FUN_41d88d10、coprocessor_movefromRt、FUN_41e026bc，根据条件分支处理，返回处理结果。
// 名称：__lxstat
// 地址：0x41dfcb2c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __lxstat(int __ver,char *__filename,stat *__stat_buf)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_70 [108];

  if (__ver == 1) {
    uVar2 = FUN_41d88d10(__filename,__stat_buf);
    if (0xfffff000 < uVar2) {
      iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar3 = -uVar2;
      uVar2 = 0xffffffff;
      *(int *)((undefined *)0x8 + iVar4) = iVar3;
    }
  }
  else {
    uVar1 = FUN_41d88d10(__filename,auStack_70);
    if (uVar1 < 0xfffff001) {
      uVar2 = FUN_41e026bc(extraout_r3);
    }
    else {
      iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar2 = 0xffffffff;
      *(uint *)((undefined *)0x8 + iVar3) = -uVar1;
    }
  }
  return uVar2;
}
