// 功能：debugfs atomic_t 属性写回调：把新值写入 i_private 指向的 atomic 变量并返回成功。
// 名称：debugfs_atomic_t_set
// 地址：0xc04ed13c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 debugfs_atomic_t_set(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_3;
  return 0;
}
