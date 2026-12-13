// 功能：功能未能确认。
// 名称：kernfs_test_super
// 地址：0xc04cbd88
// 组件：Linux
// 反编译器：Ghidra 12.2

bool kernfs_test_super(int param_1,int param_2)

{
  bool bVar1;

  if (*(int *)(*(int *)(param_1 + 600) + 4) == *(int *)(param_2 + 4)) {
    bVar1 = *(int *)(*(int *)(param_1 + 600) + 8) == *(int *)(param_2 + 8);
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
