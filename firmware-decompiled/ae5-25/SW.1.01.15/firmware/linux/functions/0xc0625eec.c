// 功能：功能未能确认；可见对 __netdev_adjacent_dev_remove 的调用。
// 名称：__netdev_adjacent_dev_unlink
// 地址：0xc0625eec
// 组件：Linux
// 反编译器：Ghidra 12.2

void __netdev_adjacent_dev_unlink(undefined4 param_1,int param_2,undefined4 param_3)

{
  __netdev_adjacent_dev_remove();
  __netdev_adjacent_dev_remove(param_2,param_1,param_3,param_2 + 0x7c);
  return;
}
