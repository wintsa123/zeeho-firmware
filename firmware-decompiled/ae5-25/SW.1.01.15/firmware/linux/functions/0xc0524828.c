// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：disk_ext_range_show
// 地址：0xc0524828
// 组件：Linux
// 反编译器：Ghidra 12.2

void disk_ext_range_show(int param_1,undefined4 param_2,char *param_3)

{
  int param2;

  if (*(int *)(param_1 + 0x1ac) << 0x19 < 0) {
    param2 = 0x100;
  }
  else {
    param2 = *(int *)(param_1 + -0x60);
  }
  sprintf(param_3,"%d\n",param2);
  return;
}
