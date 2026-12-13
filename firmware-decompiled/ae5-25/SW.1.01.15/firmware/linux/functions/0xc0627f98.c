// 功能：将调用转交给 __netdev_upper_dev_link。
// 名称：netdev_master_upper_dev_link
// 地址：0xc0627f98
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_master_upper_dev_link
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __netdev_upper_dev_link(param_1,param_2,1,param_3,param_4);
  return;
}
