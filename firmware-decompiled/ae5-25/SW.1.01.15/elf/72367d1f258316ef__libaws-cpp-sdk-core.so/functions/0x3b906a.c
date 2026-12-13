// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3b906a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>::~allocator() */

allocator<Aws::Config::EC2InstanceProfileConfigLoader> * __thiscall
std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>::~allocator
          (allocator<Aws::Config::EC2InstanceProfileConfigLoader> *this)

{
  __gnu_cxx::new_allocator<Aws::Config::EC2InstanceProfileConfigLoader>::~new_allocator
            ((new_allocator<Aws::Config::EC2InstanceProfileConfigLoader> *)this);
  return this;
}
