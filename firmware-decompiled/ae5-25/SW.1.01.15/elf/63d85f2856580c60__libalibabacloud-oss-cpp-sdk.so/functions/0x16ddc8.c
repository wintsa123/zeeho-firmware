// 功能：通过过程链接表转发对 std::_Identity::operator() 的调用。
// 名称：operator()
// 地址：0x16ddc8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Identity<unsigned_long_long>::operator()
          (_Identity<unsigned_long_long> *this,ulonglong *param_1)

{
  operator()(this,param_1);
  return;
}
