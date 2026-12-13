// 功能：返回表达式 *(undefined4 *)(*param_1 + 0x1c) 的值。
// 名称：dfb_screen_id
// 地址：0x55da8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_screen_id(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0x1c);
}
