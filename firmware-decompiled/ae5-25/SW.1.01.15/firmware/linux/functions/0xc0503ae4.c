// 功能：cap_ptrace_traceme 回调：判断父进程能否 trace 当前进程，比较用户命名空间与能力位，不满足时要求 has_ns_capability(CAP_SYS_PTRACE)。
// 名称：cap_ptrace_traceme
// 地址：0xc0503ae4
// 组件：Linux
// 反编译器：Ghidra 12.2

int cap_ptrace_traceme(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_10;

  iVar3 = *(int *)(param_1 + 0x304);
  iVar2 = *(int *)(*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 0x308);
  if ((*(int *)(iVar3 + 0x68) == *(int *)(iVar2 + 0x68)) &&
     ((*(uint *)(iVar2 + 0x30) & ~*(uint *)(iVar3 + 0x30)) == 0 &&
      (*(uint *)(iVar2 + 0x34) & ~*(uint *)(iVar3 + 0x34)) == 0)) {
    return 0;
  }
  uStack_10 = param_4;
  uVar1 = has_ns_capability(param_1,*(int *)(iVar2 + 0x68),0x13);
  return -((uVar1 ^ 1) & 0xff);
}
