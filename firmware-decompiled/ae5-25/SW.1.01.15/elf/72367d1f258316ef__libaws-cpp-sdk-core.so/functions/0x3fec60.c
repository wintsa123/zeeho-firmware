// 功能：计算两个 aws_host_address* 迭代器的元素距离，返回指针差。
// 名称：operator-
// 地址：0x3fec60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<aws_host_address*, std::vector<aws_host_address,
   Aws::Crt::StlAllocator<aws_host_address> > >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<aws_host_address*,
   std::vector<aws_host_address, Aws::Crt::StlAllocator<aws_host_address> > > const&,
   __gnu_cxx::__normal_iterator<aws_host_address*, std::vector<aws_host_address,
   Aws::Crt::StlAllocator<aws_host_address> > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<aws_host_address*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
                  ::base((__normal_iterator<aws_host_address*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
                          *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<aws_host_address*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
                  ::base((__normal_iterator<aws_host_address*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
                          *)param_2);
  return (iVar2 - *piVar1 >> 3) * -0x33333333;
}
