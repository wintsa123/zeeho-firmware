// 功能：在调试迭代器比较辅助中保存字符谓词参数并返回传入的迭代器副本，用于谓词查找状态传递。
// 名称：FUN_00369f08
// 地址：0x369f08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00369f08(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_10 [4];
  undefined4 local_c;

  local_10[0] = param_2;
  local_c = param_1;
  FUN_00369ef2(local_10);
  return local_c;
}
