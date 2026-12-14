// 功能：sysfs 读取设备下层接口索引 iflink：调用 dev_get_iflink 获取并 sprintf %d 输出（不做注册状态限制）。
// 名称：iflink_show
// 地址：0xc063b190
// 组件：Linux
// 反编译器：Ghidra 12.2

void iflink_show(int param_1,undefined4 param_2,char *param_3)

{
  int param2;

  param2 = dev_get_iflink(param_1 + -0x2c8);
  sprintf(param_3,"%d\n",param2);
  return;
}
