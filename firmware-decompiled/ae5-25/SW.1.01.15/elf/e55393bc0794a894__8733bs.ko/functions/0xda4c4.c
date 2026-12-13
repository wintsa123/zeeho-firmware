// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x15c0 处的操作。
// 名称：phydm_dfs_segment_distinguish
// 地址：0xda4c4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_dfs_segment_distinguish(int param_1,int param_2)

{
  if ((*(uint *)(param_1 + 0x50) & 0x2004000) != 0) {
    if (param_2 == 1) {
      *(undefined1 *)(param_1 + 0x15c0) = 1;
      return;
    }
    *(undefined1 *)(param_1 + 0x15c0) = 0;
  }
  return;
}
