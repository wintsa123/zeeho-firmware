// 功能：cap_bprm_secureexec 回调：判断新进程是否需要 AT_SECURE 安全执行：比较 uid/euid、gid/egid 及能力集差异（如 effective 超出 bounding/inheritable）返回 true/false。
// 名称：cap_bprm_secureexec
// 地址：0xc05040d4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool cap_bprm_secureexec(int param_1)

{
  int iVar1;
  undefined1 auStack_88 [128];

  iVar1 = *(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x308);
  if (((*(int *)(iVar1 + 4) == 0) ||
      ((-1 < (int)((uint)*(byte *)(param_1 + 0x90) << 0x1e) &&
       ((*(uint *)(iVar1 + 0x34) & ~*(uint *)(iVar1 + 0x4c)) == 0 &&
        (*(uint *)(iVar1 + 0x30) & ~*(uint *)(iVar1 + 0x48)) == 0)))) &&
     (*(int *)(iVar1 + 4) == *(int *)(iVar1 + 0x14))) {
    return *(int *)(iVar1 + 0x18) != *(int *)(iVar1 + 8);
  }
  return true;
}
