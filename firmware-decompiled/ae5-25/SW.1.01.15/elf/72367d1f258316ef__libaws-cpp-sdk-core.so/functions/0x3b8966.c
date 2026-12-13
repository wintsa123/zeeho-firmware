// 功能：功能未能确认。
// 名称：_Destroy<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*,std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
// 地址：0x3b8966
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >*,
   std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >
   >(std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >*,
   std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >*,
   std::allocator<std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> > >&) */

void std::
     _Destroy<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*,std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
               (pair *param_1,pair *param_2,allocator *param_3)

{
  _Destroy<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>
            (param_1,param_2);
  return;
}
