// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x3af3fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<aws_host_address, Aws::Crt::StlAllocator<aws_host_address> >::end() const */

undefined4 __thiscall
std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::end
          (vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> *this)

{
  undefined4 local_10;
  aws_host_address *local_c;

  local_c = *(aws_host_address **)(this + 8);
  __gnu_cxx::
  __normal_iterator<aws_host_address_const*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
  ::__normal_iterator((__normal_iterator<aws_host_address_const*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
                       *)&local_10,&local_c);
  return local_10;
}
