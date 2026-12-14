// 功能：实现 _M_get_node：查询、读取或获取所需数据；调用 _M_get_Node_allocator、allocate，返回处理结果。
// 名称：_M_get_node
// 地址：0x219ede
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<unsigned long long, unsigned long long, std::_Identity<unsigned long long>,
   std::less<unsigned long long>, std::allocator<unsigned long long> >::_M_get_node() */

undefined4 __thiscall
std::
_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
::_M_get_node(_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
              *this)

{
  allocator *paVar1;
  undefined4 uVar2;

  paVar1 = (allocator *)_M_get_Node_allocator(this);
  uVar2 = allocator_traits<std::allocator<std::_Rb_tree_node<unsigned_long_long>>>::allocate
                    (paVar1,1);
  return uVar2;
}
