// 功能：返回表达式 *(undefined4 *)(param_1 + (param_2 + 0x582) * 4) 的值。
// 名称：FUN_0005c40c
// 地址：0x5c40c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0005c40c(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + (param_2 + 0x582) * 4);
}
