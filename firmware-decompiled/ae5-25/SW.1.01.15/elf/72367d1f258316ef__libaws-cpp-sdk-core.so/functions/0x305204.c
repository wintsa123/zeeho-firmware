// 功能：通过过程链接表转发对 std::allocator_traits::deallocate 的调用。
// 名称：deallocate
// 地址：0x305204
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator_traits<std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
     ::deallocate(allocator *param_1,pair *param_2,uint param_3)

{
  deallocate(param_1,param_2,param_3);
  return;
}
