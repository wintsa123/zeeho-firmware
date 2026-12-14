// 功能：cap_ptrace_access_check 回调：判断调用者是否能访问/trace 目标任务，若两者同属一个用户命名空间且目标凭据能力不超过调用者允许范围则放行，否则要求 ns_capable(CAP_SYS_PTRACE)。
// 名称：cap_ptrace_access_check
// 地址：0xc0503a90
// 组件：Linux
// 反编译器：Ghidra 12.2

int cap_ptrace_access_check(int param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_88 [128];

  iVar3 = *(int *)(param_1 + 0x304);
  iVar4 = *(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x308);
  if (param_2 << 0x1c < 0) {
    puVar2 = (uint *)(iVar4 + 0x38);
  }
  else {
    puVar2 = (uint *)(iVar4 + 0x30);
  }
  if ((*(int *)(iVar4 + 0x68) == *(int *)(iVar3 + 0x68)) &&
     ((*(uint *)(iVar3 + 0x30) & ~*puVar2) == 0 && (*(uint *)(iVar3 + 0x34) & ~puVar2[1]) == 0)) {
    return 0;
  }
  uVar1 = ns_capable(*(int *)(iVar3 + 0x68),0x13);
  return -((uVar1 ^ 1) & 0xff);
}
