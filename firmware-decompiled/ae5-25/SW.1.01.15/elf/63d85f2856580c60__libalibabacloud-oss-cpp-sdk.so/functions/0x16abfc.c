// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<std::fstream>
// 地址：0x16abfc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::fstream>::destroy<std::fstream>
          (new_allocator<std::fstream> *this,fstream *param_1)

{
  destroy<std::fstream>(this,param_1);
  return;
}
