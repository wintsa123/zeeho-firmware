// 功能：功能未能确认。
// 名称：__relocate_object_a<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
// 地址：0x3dbc9e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >, std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >, std::allocator<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> > > >(std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >*, std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >*, std::allocator<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> > >&) */

void std::
     __relocate_object_a<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
               (pair *param_1,pair *param_2,allocator *param_3)

{
  type *ptVar1;
  pair *ppVar2;

  ptVar1 = move<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>&>(param_2)
  ;
  allocator_traits<std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
  ::
  construct<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
            (param_3,param_1,(pair *)ptVar1);
  ppVar2 = __addressof<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
                     (param_2);
  allocator_traits<std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
  ::destroy<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
            (param_3,ppVar2);
  return;
}
