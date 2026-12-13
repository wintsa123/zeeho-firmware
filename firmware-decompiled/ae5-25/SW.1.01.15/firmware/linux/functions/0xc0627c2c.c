// 功能：功能未能确认；可见对 __netdev_adjacent_dev_insert、__netdev_adjacent_dev_remove 的调用。
// 名称：__netdev_adjacent_dev_link_lists
// 地址：0xc0627c2c
// 组件：Linux
// 反编译器：Ghidra 12.2

int __netdev_adjacent_dev_link_lists
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6)

{
  int iVar1;

  iVar1 = __netdev_adjacent_dev_insert();
  if (iVar1 == 0) {
    iVar1 = __netdev_adjacent_dev_insert(param_2,param_1,param_3,param_5,param_6,0);
    if (iVar1 != 0) {
      __netdev_adjacent_dev_remove(param_1,param_2,param_3,param_4);
    }
  }
  return iVar1;
}
