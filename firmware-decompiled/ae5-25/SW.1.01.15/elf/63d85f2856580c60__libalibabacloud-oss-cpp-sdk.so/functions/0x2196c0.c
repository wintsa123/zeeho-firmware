// 功能：实现 _M_put_node：设置、写入或发送数据；调用 _M_get_Node_allocator、deallocate。
// 名称：_M_put_node
// 地址：0x2196c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<unsigned long long, unsigned long long, std::_Identity<unsigned long long>,
   std::less<unsigned long long>, std::allocator<unsigned long long>
   >::_M_put_node(std::_Rb_tree_node<unsigned long long>*) */

void __thiscall
std::
_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
::_M_put_node(_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
              *this,_Rb_tree_node *param_1)

{
  allocator *paVar1;

  paVar1 = (allocator *)_M_get_Node_allocator(this);
  allocator_traits<std::allocator<std::_Rb_tree_node<unsigned_long_long>>>::deallocate
            (paVar1,param_1,1);
  return;
}
