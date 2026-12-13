// 功能：读取 sb_mtd_set。
// 名称：get_sb_mtd_set
// 地址：0xc05a8ce4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 get_sb_mtd_set(int param_1,int param_2)

{
  *(int *)(param_1 + 0x74) = param_2;
  *(uint *)(param_1 + 8) = *(uint *)(param_2 + 0x3c) | 0x1f00000;
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 200);
  return 0;
}
