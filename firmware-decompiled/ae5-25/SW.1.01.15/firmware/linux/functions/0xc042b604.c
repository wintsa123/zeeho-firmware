// 功能：将调用转交给 scnprintf。
// 名称：max_active_show
// 地址：0xc042b604
// 组件：Linux
// 反编译器：Ghidra 12.2

void max_active_show(int param_1,undefined4 param_2,undefined4 param_3)

{
  scnprintf(param_3,0x1000,&DAT_c0754b44,*(undefined4 *)(*(int *)(param_1 + -8) + 0x4c));
  return;
}
