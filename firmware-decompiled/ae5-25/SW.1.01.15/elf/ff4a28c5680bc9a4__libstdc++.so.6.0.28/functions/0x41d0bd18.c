// 功能：实现 grouping：处理相关业务逻辑；调用 std::string::string，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：grouping
// 地址：0x41d0bd18
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::moneypunct<wchar_t, false>::grouping() const */

void std::moneypunct<wchar_t,false>::grouping(void)

{
  string *in_r0;
  int *in_r1;
  allocator aaStack_14 [4];

  if (*(code **)(*in_r1 + 0x10) == *(code **)(_FUN_41d0bd48 + 0x41d0bd20 + FUN_41d0bd48)) {
    std::string::string(in_r0,*(char **)(in_r1[2] + 8),aaStack_14);
    return;
  }
  (**(code **)(*in_r1 + 0x10))();
  return;
}
