// 功能：显示 refcnt。
// 名称：show_refcnt
// 地址：0xc0452914
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_refcnt(undefined4 param_1,int param_2,char *param_3)

{
  sprintf(param_3,"%i\n",*(int *)(*(int *)(param_2 + 0x24) + 0x164) + -1);
  return;
}
