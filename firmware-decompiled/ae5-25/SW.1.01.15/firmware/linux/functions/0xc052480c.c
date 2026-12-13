// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：disk_removable_show
// 地址：0xc052480c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 disk_removable_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%d\n",*(uint *)(param_1 + 0x1ac) & 1);
  return 2;
}
