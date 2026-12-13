// 功能：功能未能确认；可见对 pair 的调用。
// 名称：_Destroy<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
// 地址：0x3d0b50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >
   >(std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >*) */

void std::_Destroy<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
               (pair *param_1)

{
  pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>::~pair
            ((pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>> *)param_1);
  return;
}
