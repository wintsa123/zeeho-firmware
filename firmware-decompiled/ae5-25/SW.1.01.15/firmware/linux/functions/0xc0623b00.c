// 功能：功能未能确认。
// 名称：netdev_all_upper_get_next_dev_rcu
// 地址：0xc0623b00
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netdev_all_upper_get_next_dev_rcu(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)*param_2;
  if (iVar2 == param_1 + 0x74) {
    uVar1 = 0;
  }
  else {
    *param_2 = iVar2;
    uVar1 = *(undefined4 *)(iVar2 + -0xc);
  }
  return uVar1;
}
