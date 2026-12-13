// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x1d71f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<AlibabaCloud::OSS::HttpResponse>::~allocator() */

allocator<AlibabaCloud::OSS::HttpResponse> * __thiscall
std::allocator<AlibabaCloud::OSS::HttpResponse>::~allocator
          (allocator<AlibabaCloud::OSS::HttpResponse> *this)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::HttpResponse>::~new_allocator
            ((new_allocator<AlibabaCloud::OSS::HttpResponse> *)this);
  return this;
}
