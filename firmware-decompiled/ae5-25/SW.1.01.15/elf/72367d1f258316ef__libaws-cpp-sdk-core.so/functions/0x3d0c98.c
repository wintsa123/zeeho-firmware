// 功能：功能未能确认。
// 名称：uninitialized_copy<std::move_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>,std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>
// 地址：0x3d0c98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003d0cae */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >*
   std::uninitialized_copy<std::move_iterator<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >*>, std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >*>(std::move_iterator<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >*>, std::move_iterator<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >*>, std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >*) */

pair * std::
       uninitialized_copy<std::move_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>,std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>
                 (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  pair *ppVar1;

  ppVar1 = __uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>,std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>
                     (param_1,param_2,param_3);
  return ppVar1;
}
