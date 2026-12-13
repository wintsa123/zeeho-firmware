// 功能：显示 boost。
// 名称：show_boost
// 地址：0xc05f0ac4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 show_boost(undefined4 param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%d\n",(uint)*(byte *)(_DAT_c084af30 + 0x5c));
  return 2;
}
