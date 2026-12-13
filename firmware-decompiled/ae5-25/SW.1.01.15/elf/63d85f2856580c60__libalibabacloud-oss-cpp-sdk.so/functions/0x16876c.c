// 功能：通过过程链接表转发对 std::map::operator[] 的调用。
// 名称：operator[]
// 地址：0x16876c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>>::operator[]
          (map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>> *this,
          long *param_1)

{
  operator[](this,param_1);
  return;
}
