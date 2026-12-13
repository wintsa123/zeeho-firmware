// 功能：功能未能确认；检查条件 param_2 != 0。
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
