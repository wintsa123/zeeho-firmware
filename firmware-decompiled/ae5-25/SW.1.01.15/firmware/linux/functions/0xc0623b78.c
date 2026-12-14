// 功能：查找指定 lower 设备对应的 private 私有数据：遍历设备的 lower 邻接链表，比较目标 lower_dev 后返回其 private 指针，未找到返回 NULL。
// 名称：netdev_lower_dev_get_private
// 地址：0xc0623b78
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netdev_lower_dev_get_private(int param_1,int param_2)

{
  int *piVar1;

  if (param_2 != 0) {
    for (piVar1 = *(int **)(param_1 + 0x6c); (int *)(param_1 + 0x6c) != piVar1;
        piVar1 = (int *)*piVar1) {
      if (param_2 == piVar1[-3]) {
        if (piVar1 + -3 == (int *)0x0) {
          return 0;
        }
        return piVar1[-1];
      }
    }
  }
  return 0;
}
