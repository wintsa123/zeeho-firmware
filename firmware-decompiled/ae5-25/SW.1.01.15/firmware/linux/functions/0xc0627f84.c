// 功能：将调用转交给 __netdev_upper_dev_link。
// 名称：netdev_upper_dev_link
// 地址：0xc0627f84
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_upper_dev_link(undefined4 param_1,undefined4 param_2)

{
  __netdev_upper_dev_link(param_1,param_2,0,0,0);
  return;
}
