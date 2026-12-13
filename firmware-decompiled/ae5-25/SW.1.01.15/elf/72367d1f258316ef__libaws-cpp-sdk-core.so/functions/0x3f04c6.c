// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x3f04c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<aws_credentials_provider**, std::vector<aws_credentials_provider*,
   Aws::Crt::StlAllocator<aws_credentials_provider*> >
   >::__normal_iterator(aws_credentials_provider** const&) */

__normal_iterator<aws_credentials_provider**,std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>>
* __thiscall
__gnu_cxx::
__normal_iterator<aws_credentials_provider**,std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>>
::__normal_iterator(__normal_iterator<aws_credentials_provider**,std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>>
                    *this,aws_credentials_provider ***param_1)

{
  *(aws_credentials_provider ***)this = *param_1;
  return this;
}
