// 功能：实现 ptrace：处理相关业务逻辑；调用 FUN_41d88d10、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：ptrace
// 地址：0x41e0467c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

long ptrace(__ptrace_request __request,...)

{
  uint uVar1;
  undefined4 in_r1;
  undefined4 in_r2;
  int iVar2;
  undefined1 *in_r3;
  long *plVar3;
  uint uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  long local_20;
  undefined4 *local_1c;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 *puStack_4;

  local_1c = &local_c;
  plVar3 = (long *)in_r3;
  if (__request - PTRACE_PEEKTEXT < 3) {
    plVar3 = &local_20;
  }
  local_c = in_r1;
  local_8 = in_r2;
  puStack_4 = in_r3;
  uVar1 = FUN_41d88d10(__request,in_r1,in_r2,plVar3);
  if (0xfffff000 < uVar1) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
    return -1;
  }
  uVar4 = ~uVar1 >> 0x1f;
  if (2 < __request - PTRACE_PEEKTEXT) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    return uVar1;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)((undefined *)0x8 + iVar2) = 0;
  return local_20;
}
