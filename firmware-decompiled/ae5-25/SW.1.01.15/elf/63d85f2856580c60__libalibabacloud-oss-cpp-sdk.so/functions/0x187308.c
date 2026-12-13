// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x187308
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<AlibabaCloud::OSS::ObjectIdentifier>::~allocator() */

allocator<AlibabaCloud::OSS::ObjectIdentifier> * __thiscall
std::allocator<AlibabaCloud::OSS::ObjectIdentifier>::~allocator
          (allocator<AlibabaCloud::OSS::ObjectIdentifier> *this)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::ObjectIdentifier>::~new_allocator
            ((new_allocator<AlibabaCloud::OSS::ObjectIdentifier> *)this);
  return this;
}
