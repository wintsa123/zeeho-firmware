// 功能：字符 find_if 封装：调用 FUN_003479f8 执行查找，并比较返回迭代器与区间尾是否相等。
// 名称：FUN_0034796e
// 地址：0x34796e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_0034796e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;

  local_18 = param_2;
  local_14 = param_1;
  local_c = FUN_003479f8(param_1,param_2,param_4);
  bVar1 = __gnu_cxx::operator==((__normal_iterator *)&local_18,(__normal_iterator *)&local_c);
  return bVar1;
}
