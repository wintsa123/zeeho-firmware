// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x3efd0e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<aws_credentials_provider*, Aws::Crt::StlAllocator<aws_credentials_provider*> >::end()
    */

undefined4 __thiscall
std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::end
          (vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>> *this
          )

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<aws_credentials_provider**,std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>>
  ::__normal_iterator((__normal_iterator<aws_credentials_provider**,std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>>
                       *)&local_c,(aws_credentials_provider ***)(this + 8));
  return local_c;
}
