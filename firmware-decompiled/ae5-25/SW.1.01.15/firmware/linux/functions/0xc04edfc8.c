// 功能：debugfs size_t 属性写回调：把传入的 size_t 值写入 i_private 指向的存储位置。
// 名称：debugfs_size_t_set
// 地址：0xc04edfc8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 debugfs_size_t_set(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_3;
  return 0;
}
