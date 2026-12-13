// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x3f0574
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<aws_credentials_provider*, Aws::Crt::StlAllocator<aws_credentials_provider*>
   >::begin() */

undefined4 __thiscall
std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::begin
          (vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>> *this
          )

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<aws_credentials_provider**,std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>>
  ::__normal_iterator((__normal_iterator<aws_credentials_provider**,std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>>
                       *)&local_c,(aws_credentials_provider ***)(this + 4));
  return local_c;
}
