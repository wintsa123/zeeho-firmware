// 功能：功能未能确认。
// 名称：netdev_lower_get_first_private_rcu
// 地址：0xc0623fb0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netdev_lower_get_first_private_rcu(int param_1)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x6c);
  if (piVar2 == (int *)(param_1 + 0x6c)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (piVar2 != (int *)0xc) {
      uVar1 = piVar2[-1];
    }
  }
  return uVar1;
}
