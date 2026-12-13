// 功能：返回表达式 param_2 == *(int *)(param_1 + 0x100) 的值。
// 名称：match_devt
// 地址：0xc05c7294
// 组件：Linux
// 反编译器：Ghidra 12.2

bool match_devt(int param_1,int param_2)

{
  return param_2 == *(int *)(param_1 + 0x100);
}
