// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x1e3f46
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<AlibabaCloud::OSS::DeletedObject>::allocator() */

allocator<AlibabaCloud::OSS::DeletedObject> * __thiscall
std::allocator<AlibabaCloud::OSS::DeletedObject>::allocator
          (allocator<AlibabaCloud::OSS::DeletedObject> *this)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::DeletedObject>::new_allocator
            ((new_allocator<AlibabaCloud::OSS::DeletedObject> *)this);
  return this;
}
