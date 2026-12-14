// 功能：debugfs atomic_t 属性读回调：读取 atomic 当前值并按有符号 32 位符号扩展为 64 位结果返回。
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
