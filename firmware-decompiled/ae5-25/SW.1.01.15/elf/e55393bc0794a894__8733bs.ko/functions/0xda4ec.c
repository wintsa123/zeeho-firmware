// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x15c0 处的操作。
// 名称：phydm_dfs_segment_flag_reset
// 地址：0xda4ec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_dfs_segment_flag_reset(int param_1)

{
  if (((*(uint *)(param_1 + 0x50) & 0x2004000) != 0) && (*(char *)(param_1 + 0x15c0) != '\0')) {
    *(undefined1 *)(param_1 + 0x15c0) = 0;
  }
  return;
}
