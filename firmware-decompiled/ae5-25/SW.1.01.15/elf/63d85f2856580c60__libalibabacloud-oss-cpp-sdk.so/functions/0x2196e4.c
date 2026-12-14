// 功能：实现 _S_key：处理相关业务逻辑；调用 _M_valptr、operator。
// 名称：_S_key
// 地址：0x2196e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<unsigned long long, unsigned long long, std::_Identity<unsigned long long>,
   std::less<unsigned long long>, std::allocator<unsigned long long>
   >::_S_key(std::_Rb_tree_node<unsigned long long> const*) */

undefined4
std::
_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
::_S_key(_Rb_tree_node *param_1)

{
  ulonglong *puVar1;
  undefined4 uVar2;
  _Identity<unsigned_long_long> a_Stack_c [4];

  puVar1 = (ulonglong *)
           _Rb_tree_node<unsigned_long_long>::_M_valptr
                     ((_Rb_tree_node<unsigned_long_long> *)param_1);
  uVar2 = _Identity<unsigned_long_long>::operator()(a_Stack_c,puVar1);
  return uVar2;
}
