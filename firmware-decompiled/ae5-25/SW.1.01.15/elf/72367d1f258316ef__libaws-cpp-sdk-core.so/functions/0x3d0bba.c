// 功能：返回容器可容纳的 std::pair<std::string, std::shared_ptr<Aws::Utils::Crypto::Hash> > 元素数量上限：取分配器 max_size() 并与 size_type 最大值/容器 limit 对齐。
// 名称：_S_max_size
// 地址：0x3d0bba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >,
   std::allocator<std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> > >
   >::_S_max_size(std::allocator<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> > > const&) */

uint std::
     vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
     ::_S_max_size(allocator *param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0x3ffffff;
  local_10[0] = allocator_traits<std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
                ::max_size(param_1);
  puVar1 = min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}
