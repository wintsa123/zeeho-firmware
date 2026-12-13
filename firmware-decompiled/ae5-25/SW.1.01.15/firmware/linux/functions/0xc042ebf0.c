// 功能：将调用转交给 kstrtoint。
// 名称：param_set_int
// 地址：0xc042ebf0
// 组件：Linux
// 反编译器：Ghidra 12.2

void param_set_int(undefined4 param_1,int param_2)

{
  kstrtoint(param_1,0,*(undefined4 *)(param_2 + 0x10));
  return;
}
