// 功能：实现 _M_destroy_nodes：清理、释放相关资源或注销对象；调用 _M_deallocate_node，包含循环遍历，返回处理结果。
// 名称：_M_destroy_nodes
// 地址：0x23eff6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<long, std::allocator<long> >::_M_destroy_nodes(long**, long**) */

void __thiscall
std::_Deque_base<long,std::allocator<long>>::_M_destroy_nodes
          (_Deque_base<long,std::allocator<long>> *this,long **param_1,long **param_2)

{
  long **local_c;

  for (local_c = param_1; local_c < param_2; local_c = local_c + 1) {
    _M_deallocate_node(this,*local_c);
  }
  return;
}
