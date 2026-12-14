// 功能：实现 open64：初始化、分配或创建对象并建立所需关联；调用 coprocessor_movefromRt、FUN_41d88d10、FUN_41dc335c、FUN_41dc33cc，根据条件分支处理，返回处理结果。
// 名称：open64
// 地址：0x41dfd288
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int open64(char *__file,int __oflag,...)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 in_r2;
  int iVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (((__oflag & 0x40U) == 0) && ((~__oflag & 0x404000U) != 0)) {
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = *(int *)(iVar4 + -0x4c0);
    in_r2 = 0;
  }
  else {
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = *(int *)(iVar4 + -0x4c0);
  }
  if (iVar3 == 0) {
    uVar1 = FUN_41d88d10(0xffffff9c,__file,__oflag | 0x20000);
    if (0xfffff000 < uVar1) {
      iVar3 = -uVar1;
      uVar1 = 0xffffffff;
      *(int *)((undefined *)0x8 + iVar4) = iVar3;
    }
  }
  else {
    uVar2 = FUN_41dc335c();
    uVar1 = FUN_41d88d10(0xffffff9c,__file,__oflag | 0x20000,in_r2);
    if (0xfffff000 < uVar1) {
      iVar3 = -uVar1;
      uVar1 = 0xffffffff;
      *(int *)((undefined *)0x8 + iVar4) = iVar3;
    }
    FUN_41dc33cc(uVar2);
  }
  return uVar1;
}
