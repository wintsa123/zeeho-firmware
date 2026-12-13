// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x19a922
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<AlibabaCloud::OSS::LifeCycleTransition>::~allocator() */

allocator<AlibabaCloud::OSS::LifeCycleTransition> * __thiscall
std::allocator<AlibabaCloud::OSS::LifeCycleTransition>::~allocator
          (allocator<AlibabaCloud::OSS::LifeCycleTransition> *this)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::LifeCycleTransition>::~new_allocator
            ((new_allocator<AlibabaCloud::OSS::LifeCycleTransition> *)this);
  return this;
}
