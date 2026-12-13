// 功能：功能未能确认。
// 名称：cpu_cfs_quota_read_s64
// 地址：0xc0432704
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0432708) */

void cpu_cfs_quota_read_s64(int param_1)

{
  if (*(int *)(param_1 + 0xfc) == -1 && *(int *)(param_1 + 0xf8) == -1) {
    return;
  }
  return;
}
