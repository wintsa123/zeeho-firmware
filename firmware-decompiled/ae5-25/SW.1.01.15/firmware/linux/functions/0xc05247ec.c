// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：disk_ro_show
// 地址：0xc05247ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 disk_ro_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%d\n",(uint)(*(int *)(param_1 + 0x13c) != 0));
  return 2;
}
