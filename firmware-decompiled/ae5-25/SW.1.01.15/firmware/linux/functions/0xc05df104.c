// 功能：启用 show。
// 名称：enable_show
// 地址：0xc05df104
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 enable_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%d\n",(uint)*(byte *)(*(int *)(param_1 + 0x4c) + 0x14));
  return 2;
}
