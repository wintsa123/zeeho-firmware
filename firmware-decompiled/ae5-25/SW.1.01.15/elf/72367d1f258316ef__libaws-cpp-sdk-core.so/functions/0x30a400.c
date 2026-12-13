// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::base 的调用。
// 名称：base
// 地址：0x30a400
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__normal_iterator<Aws::Utils::Array<unsigned_char>**,std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>>
::base(__normal_iterator<Aws::Utils::Array<unsigned_char>**,std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>>
       *this)

{
  base(this);
  return;
}
