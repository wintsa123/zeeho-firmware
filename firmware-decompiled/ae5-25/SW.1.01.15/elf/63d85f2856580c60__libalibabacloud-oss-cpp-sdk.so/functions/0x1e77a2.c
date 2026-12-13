// 功能：析构 __allocated_ptr 对象。
// 名称：~__allocated_ptr
// 地址：0x1e77a2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__allocated_ptr<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule> >
   >::~__allocated_ptr() */

__allocated_ptr<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>> * __thiscall
std::__allocated_ptr<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>::~__allocated_ptr
          (__allocated_ptr<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>> *this)

{
  if (*(int *)(this + 4) != 0) {
    allocator_traits<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>::deallocate
              (*(allocator **)this,*(_List_node **)(this + 4),1);
  }
  return this;
}
