// 功能：初始化单计数器版 fprop_local 的计数与事件数
// 名称：fprop_local_init_single
// 地址：0xc052e824
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fprop_local_init_single(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return 0;
}
