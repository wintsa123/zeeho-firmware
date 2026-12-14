// 功能：PTRACE_PEEKDATA/PEEKTEXT：用 ptrace_access_vm 读取 4 字节并通过 __put_user_4 返回给调用者，读取不足返回 -EIO。
// 名称：generic_ptrace_peekdata
// 地址：0xc0424470
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 generic_ptrace_peekdata(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_18 [3];
  undefined4 uStack_c;

  auStack_18[0] = 0x10;
  iVar1 = ptrace_access_vm(param_1,param_2,&uStack_c,4);
  if (iVar1 == 4) {
    uVar2 = __put_user_4(param_3,*(int *)(((uint)auStack_18 & 0xffffe000) + 8) + -1,uStack_c);
  }
  else {
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}
