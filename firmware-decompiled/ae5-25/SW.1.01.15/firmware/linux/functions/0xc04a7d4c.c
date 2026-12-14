// 功能：判断挂载点是否允许执行 suid 程序：若挂载带 MNT_NOSUID 返回 false，否则返回该 mount 是否属于当前挂载命名空间
// 名称：mnt_may_suid
// 地址：0xc04a7d4c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool mnt_may_suid(int param_1)

{
  undefined1 uStack00000000;

  if (*(int *)(param_1 + 8) << 0x1f < 0) {
    return false;
  }
  return *(int *)(*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x334) + 0xc) ==
         *(int *)(param_1 + 100);
}
