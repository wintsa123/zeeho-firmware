// 功能：实现 semctl：处理相关业务逻辑；调用 FUN_41d88d10、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：semctl
// 地址：0x41e09958
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int semctl(int __semid,int __semnum,int __cmd,...)

{
  uint uVar1;
  int iVar2;
  undefined4 in_r3;
  undefined4 uVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__cmd - 1U < 0x13) {
    uVar3 = 0;
    if ((1 << (__cmd - 1U & 0xff) & 0x79007U) != 0) {
      uVar3 = in_r3;
    }
  }
  else {
    uVar3 = 0;
  }
  uVar1 = FUN_41d88d10(__semid,__semnum,__cmd | 0x100,uVar3);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
  return -1;
}
