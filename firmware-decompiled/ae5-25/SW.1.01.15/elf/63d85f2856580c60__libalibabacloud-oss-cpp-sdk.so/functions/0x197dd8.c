// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x197dd8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<AlibabaCloud::OSS::Bucket>::~allocator() */

allocator<AlibabaCloud::OSS::Bucket> * __thiscall
std::allocator<AlibabaCloud::OSS::Bucket>::~allocator(allocator<AlibabaCloud::OSS::Bucket> *this)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::Bucket>::~new_allocator
            ((new_allocator<AlibabaCloud::OSS::Bucket> *)this);
  return this;
}
