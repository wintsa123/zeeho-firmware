// 功能：实现 hal_btcoex_SetBTCoexist：设置、写入或发送数据；读写参数对象字段，使用常量 0x4558、0x83b0。
// 名称：hal_btcoex_SetBTCoexist
// 地址：0xabb94
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_SetBTCoexist(int param_1,undefined1 param_2)

{
  *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x83b0) = param_2;
  return;
}
