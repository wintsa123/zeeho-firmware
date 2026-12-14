// 功能：对 vector<std::pair<std::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >> 的源区间 [first,last) 做 relocate（迁移式搬移）：在目标未初始化存储中移动构造每个 std::pair<std::string, std::shared_ptr<Aws::Utils::Crypto::Hash> > 并销毁源对象，返回目标末指针；用于 vector 扩容搬移元素。
// 名称：_S_do_relocate
// 地址：0x3caa2a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >,
   std::allocator<std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> > >
   >::_S_do_relocate(std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >*,
   std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >*,
   std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >*,
   std::allocator<std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> > >&,
   std::integral_constant<bool, true>) */

pair * std::
       vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
       ::_S_do_relocate(pair *param_1,pair *param_2,pair *param_3,allocator *param_4)

{
  pair *ppVar1;

  ppVar1 = __relocate_a<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*,std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
                     (param_1,param_2,param_3,param_4);
  return ppVar1;
}
