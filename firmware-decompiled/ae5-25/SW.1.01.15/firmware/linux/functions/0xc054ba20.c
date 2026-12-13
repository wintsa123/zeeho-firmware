// 功能：显示 virtual。
// 名称：show_virtual
// 地址：0xc054ba20
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_virtual(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x1000,"%d,%d\n",*(int *)(*(int *)(param_1 + 0x4c) + 0x2c),
           *(int *)(*(int *)(param_1 + 0x4c) + 0x30));
  return;
}
