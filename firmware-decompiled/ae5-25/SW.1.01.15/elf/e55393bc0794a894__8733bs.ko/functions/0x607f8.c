// 功能：返回表达式 *(undefined1 *)(*(int *)(param_1 + 0x44f0) + 0x4a5) 的值。
// 名称：rtw_btcoex_get_bt_coexist
// 地址：0x607f8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_btcoex_get_bt_coexist(int param_1)

{
  return *(undefined1 *)(*(int *)(param_1 + 0x44f0) + 0x4a5);
}
