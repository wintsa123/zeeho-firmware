// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x1988d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<AlibabaCloud::OSS::Part>::~allocator() */

allocator<AlibabaCloud::OSS::Part> * __thiscall
std::allocator<AlibabaCloud::OSS::Part>::~allocator(allocator<AlibabaCloud::OSS::Part> *this)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::Part>::~new_allocator
            ((new_allocator<AlibabaCloud::OSS::Part> *)this);
  return this;
}
