// 功能：通过过程链接表转发对 std::set::find 的调用。
// 名称：find
// 地址：0x168028
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::set<unsigned_long_long,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>::find
          (set<unsigned_long_long,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
           *this,ulonglong *param_1)

{
  find(this,param_1);
  return;
}
