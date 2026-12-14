// 功能：实现 do_curr_symbol：处理相关业务逻辑；调用 std::string::string，返回处理结果。
// 名称：do_curr_symbol
// 地址：0x41cf06f4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::moneypunct<char, false>::do_curr_symbol() const */

void std::moneypunct<char,false>::do_curr_symbol(void)

{
  string *in_r0;
  int in_r1;
  allocator aaStack_c [4];

  std::string::string(in_r0,*(char **)(*(int *)(in_r1 + 8) + 0x14),aaStack_c);
  return;
}
