// 功能：把设备邻接关系加入双方列表：分别调用 __netdev_adjacent_dev_insert 将记录插入上下层邻接链表，任一失败时调用 __netdev_adjacent_dev_remove 回滚已插入项。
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
