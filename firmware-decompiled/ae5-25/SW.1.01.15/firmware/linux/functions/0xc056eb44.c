// 功能：vidmem debugfs 写回调：用 simple_strtol 解析用户提供的进程号并保存到全局 DAT_c08496f8，返回写入长度。
// 名称：vidmem_write
// 地址：0xc056eb44
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 vidmem_write(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  _DAT_c08496f8 = simple_strtol(param_2,0);
  return param_3;
}
