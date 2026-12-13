// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::base 的调用。
// 名称：base
// 地址：0x2efb9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__normal_iterator<aws_credentials_provider**,std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>>
::base(__normal_iterator<aws_credentials_provider**,std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>>
       *this)

{
  base(this);
  return;
}
