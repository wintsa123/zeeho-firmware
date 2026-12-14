// 功能：计算两个 EndpointParameter 向量迭代器之间的元素距离（基指针相减并按元素大小换算）。
// 名称：operator-
// 地址：0x3c7748
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::Endpoint::EndpointParameter*,
   std::vector<Aws::Endpoint::EndpointParameter, std::allocator<Aws::Endpoint::EndpointParameter> >
   >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<Aws::Endpoint::EndpointParameter*,
   std::vector<Aws::Endpoint::EndpointParameter, std::allocator<Aws::Endpoint::EndpointParameter> >
   > const&, __gnu_cxx::__normal_iterator<Aws::Endpoint::EndpointParameter*,
   std::vector<Aws::Endpoint::EndpointParameter, std::allocator<Aws::Endpoint::EndpointParameter> >
   > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                  ::base((__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                          *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                  ::base((__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                          *)param_2);
  return (iVar2 - *piVar1 >> 2) * -0x11111111;
}
