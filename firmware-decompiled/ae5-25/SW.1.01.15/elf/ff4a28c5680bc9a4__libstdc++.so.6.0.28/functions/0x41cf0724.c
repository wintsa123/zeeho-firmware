// 功能：实现 do_negative_sign：转换、编码或序列化数据；调用 std::string::string，返回处理结果。
// 名称：do_negative_sign
// 地址：0x41cf0724
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::moneypunct<char, false>::do_negative_sign() const */

void std::moneypunct<char,false>::do_negative_sign(void)

{
  string *in_r0;
  int in_r1;
  allocator aaStack_c [4];

  std::string::string(in_r0,*(char **)(*(int *)(in_r1 + 8) + 0x24),aaStack_c);
  return;
}
