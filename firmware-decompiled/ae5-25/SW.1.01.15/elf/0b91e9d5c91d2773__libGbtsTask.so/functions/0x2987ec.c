// 功能：返回表达式 **(undefined2 **)(param_1 + 0xc) 的值。
// 名称：CsrAmGetBcValue
// 地址：0x2987ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined2 CsrAmGetBcValue(int param_1)

{
  return **(undefined2 **)(param_1 + 0xc);
}
