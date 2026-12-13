// 功能：将调用转交给 aws_mem_release。
// 名称：deallocate
// 地址：0x3de5de
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<std::__detail::_Hash_node_base*>::deallocate(std::__detail::_Hash_node_base**,
   unsigned int) */

void Aws::Crt::StlAllocator<std::__detail::_Hash_node_base*>::deallocate
               (_Hash_node_base **param_1,uint param_2)

{
  aws_mem_release(*param_1,param_2);
  return;
}
