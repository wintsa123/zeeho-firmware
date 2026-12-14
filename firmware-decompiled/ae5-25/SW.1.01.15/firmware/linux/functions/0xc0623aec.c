// 功能：RCU 下遍历设备的上层邻接列表：返回 iter 当前位置之后的下一个 net_device（跳过自身项并处理 master 邻接），到达链表尾部返回 NULL。
// 名称：netdev_upper_get_next_dev_rcu
// 地址：0xc0623aec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netdev_upper_get_next_dev_rcu(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)*param_2;
  if (iVar2 == param_1 + 100) {
    uVar1 = 0;
  }
  else {
    *param_2 = iVar2;
    uVar1 = *(undefined4 *)(iVar2 + -0xc);
  }
  return uVar1;
}
