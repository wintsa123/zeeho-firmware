// 功能：功能未能确认。
// 名称：netdev_master_upper_dev_get_rcu
// 地址：0xc0623fd0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netdev_master_upper_dev_get_rcu(int param_1)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 100);
  if (piVar2 == (int *)(param_1 + 100)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if ((piVar2 != (int *)0xc) && (uVar1 = 0, *(char *)(piVar2 + -2) != '\0')) {
      uVar1 = piVar2[-3];
    }
  }
  return uVar1;
}
