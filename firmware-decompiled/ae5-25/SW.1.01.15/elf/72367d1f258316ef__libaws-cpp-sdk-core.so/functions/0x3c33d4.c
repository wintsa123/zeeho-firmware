// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>>
// 地址：0x3c33d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Config::EC2InstanceProfileConfigLoader>::shared_ptr<std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>
   >) */

shared_ptr<Aws::Config::EC2InstanceProfileConfigLoader> * __thiscall
std::shared_ptr<Aws::Config::EC2InstanceProfileConfigLoader>::
shared_ptr<std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>>
          (shared_ptr<Aws::Config::EC2InstanceProfileConfigLoader> *this,undefined4 param_2)

{
  __shared_ptr<Aws::Config::EC2InstanceProfileConfigLoader,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>>
            ((__shared_ptr<Aws::Config::EC2InstanceProfileConfigLoader,(__gnu_cxx::_Lock_policy)2> *
             )this,param_2);
  return this;
}
