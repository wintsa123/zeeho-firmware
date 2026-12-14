// 功能：在调试迭代器辅助中写入反向谓词状态并返回传入迭代器副本，用于非数值字符查找。
// 名称：FUN_0036a12c
// 地址：0x36a12c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0036a12c(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_10 [4];
  undefined4 local_c;

  local_10[0] = param_2;
  local_c = param_1;
  FUN_0036a116(local_10);
  return local_c;
}
