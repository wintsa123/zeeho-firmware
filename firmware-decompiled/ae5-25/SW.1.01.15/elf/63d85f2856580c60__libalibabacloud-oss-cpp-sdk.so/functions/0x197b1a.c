// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x197b1a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<AlibabaCloud::OSS::HttpRequest>::~allocator() */

allocator<AlibabaCloud::OSS::HttpRequest> * __thiscall
std::allocator<AlibabaCloud::OSS::HttpRequest>::~allocator
          (allocator<AlibabaCloud::OSS::HttpRequest> *this)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::HttpRequest>::~new_allocator
            ((new_allocator<AlibabaCloud::OSS::HttpRequest> *)this);
  return this;
}
