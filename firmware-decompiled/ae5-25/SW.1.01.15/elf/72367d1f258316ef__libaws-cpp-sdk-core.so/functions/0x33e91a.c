// 功能：find_if 的 const/non-const 迭代器转换辅助：保存区间首尾与谓词并转入实际查找。
// 名称：FUN_0033e91a
// 地址：0x33e91a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0033e91a(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_10 [4];
  undefined4 local_c;

  local_10[0] = param_2;
  local_c = param_1;
  FUN_0033e904(local_10);
  return local_c;
}
