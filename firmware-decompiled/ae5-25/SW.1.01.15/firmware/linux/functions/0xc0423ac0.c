// 功能：判断 tracer 是否具备追踪权限：查看 tracer 的 cred，用 cap_capable 检查 CAP_SYS_PTRACE。
// 名称：ptracer_capable
// 地址：0xc0423ac0
// 组件：Linux
// 反编译器：Ghidra 12.2

bool ptracer_capable(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (*(int *)(param_1 + 0x300) == 0) {
    return true;
  }
  iVar1 = cap_capable(*(int *)(param_1 + 0x300),param_2,0x13,0,param_4);
  return iVar1 == 0;
}
