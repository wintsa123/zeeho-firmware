// 功能：判断是否为 a_peripheral_show。
// 名称：is_a_peripheral_show
// 地址：0xc05d2b18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 is_a_peripheral_show(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x1000,"%d\n",(*(byte *)(*(int *)(param_1 + -4) + 0x180) & 7) >> 2);
  return 2;
}
