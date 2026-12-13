// 功能：判断是否为 space。
// 名称：is_space
// 地址：0x698e6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool is_space(int param_1)

{
  return param_1 == 9 || param_1 == 0x20;
}
