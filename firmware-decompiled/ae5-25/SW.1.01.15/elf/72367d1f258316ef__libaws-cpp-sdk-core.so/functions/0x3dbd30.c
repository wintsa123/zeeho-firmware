// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
// 地址：0x3dbd30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >,
   std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >
   >(std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >*,
   std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >&&) */

void std::
     _Construct<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
               (pair *param_1,pair *param_2)

{
  pair *ppVar1;
  pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>> *this;

  ppVar1 = forward<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
                     ((type *)param_2);
  this = operator_new(0x20,param_1);
  pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>::pair(this,ppVar1);
  return;
}
