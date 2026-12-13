// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x3b2dae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Endpoint::EndpointParameter, std::allocator<Aws::Endpoint::EndpointParameter>
   >::end() const */

undefined4 __thiscall
std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::end
          (vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
           *this)

{
  undefined4 local_10;
  EndpointParameter *local_c;

  local_c = *(EndpointParameter **)(this + 4);
  __gnu_cxx::
  __normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
  ::__normal_iterator((__normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                       *)&local_10,&local_c);
  return local_10;
}
