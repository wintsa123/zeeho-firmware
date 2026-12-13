// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x1e0fde
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<AlibabaCloud::OSS::Tag>::allocator() */

allocator<AlibabaCloud::OSS::Tag> * __thiscall
std::allocator<AlibabaCloud::OSS::Tag>::allocator(allocator<AlibabaCloud::OSS::Tag> *this)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::Tag>::new_allocator
            ((new_allocator<AlibabaCloud::OSS::Tag> *)this);
  return this;
}
