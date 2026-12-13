// 功能：返回表达式 *(undefined1 *)(*param_1 + 0x70) 的值。
// 名称：FUN_001ca026
// 地址：0x1ca026
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined1 FUN_001ca026(int *param_1)

{
  return *(undefined1 *)(*param_1 + 0x70);
}
