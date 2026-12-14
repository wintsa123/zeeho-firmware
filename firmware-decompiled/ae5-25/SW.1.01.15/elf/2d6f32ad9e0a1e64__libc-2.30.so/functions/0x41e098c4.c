// 功能：实现 msgctl：处理相关业务逻辑；调用 FUN_41d88d10、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：msgctl
// 地址：0x41e098c4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int msgctl(int __msqid,int __cmd,msqid_ds *__buf)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar1 = FUN_41d88d10(__msqid,__cmd | 0x100);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
  return -1;
}
