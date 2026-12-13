// 功能：功能未能确认。
// 名称：debugfs_atomic_t_get
// 地址：0xc04ed144
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 debugfs_atomic_t_get(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_1;
  *param_2 = iVar1;
  param_2[1] = iVar1 >> 0x1f;
  return 0;
}
