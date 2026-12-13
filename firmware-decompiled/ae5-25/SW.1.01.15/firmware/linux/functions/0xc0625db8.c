// 功能：功能未能确认；可见对 sprintf、sysfs_create_link 的调用。
// 名称：netdev_adjacent_sysfs_add
// 地址：0xc0625db8
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_adjacent_sysfs_add(int param_1,int param_2,int param_3)

{
  char *__format;
  char acStack_27 [27];

  if (param_1 + 100 == param_3) {
    __format = "upper_%s";
  }
  else {
    __format = "lower_%s";
  }
  sprintf(acStack_27,__format,param_2);
  sysfs_create_link(param_1 + 0x2d0,param_2 + 0x2d0,acStack_27);
  return;
}
