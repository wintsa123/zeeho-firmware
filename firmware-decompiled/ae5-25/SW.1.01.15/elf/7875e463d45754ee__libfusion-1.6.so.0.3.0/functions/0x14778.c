// 功能：读取并返回 param_1 偏移 0x1c8 处的字段。
// 名称：fusion_world_get_fork_action
// 地址：0x14778
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_world_get_fork_action(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c8);
}
