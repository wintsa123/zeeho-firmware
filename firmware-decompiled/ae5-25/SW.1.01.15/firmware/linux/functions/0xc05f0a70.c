// 功能：显示 scaling_driver。
// 名称：show_scaling_driver
// 地址：0xc05f0a70
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void show_scaling_driver(undefined4 param_1,undefined4 param_2)

{
  scnprintf(param_2,0x11,"%s\n",_DAT_c084af30);
  return;
}
