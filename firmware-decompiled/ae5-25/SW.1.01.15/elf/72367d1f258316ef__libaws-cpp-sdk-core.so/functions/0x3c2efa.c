// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
// 地址：0x3c2efa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> > >::construct<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >, std::__cxx11::string const&,
   std::shared_ptr<Aws::Utils::Crypto::Hash> const&>(std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >*, std::__cxx11::string const&,
   std::shared_ptr<Aws::Utils::Crypto::Hash> const&) */

void __thiscall
__gnu_cxx::new_allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
::
construct<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
          (new_allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
           *this,pair *param_1,string *param_2,shared_ptr *param_3)

{
  string *psVar1;
  shared_ptr *psVar2;
  pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>> *this_00;

  psVar1 = std::forward<std::__cxx11::string_const&>((type *)param_2);
  psVar2 = std::forward<std::shared_ptr<Aws::Utils::Crypto::Hash>const&>((type *)param_3);
  this_00 = operator_new(0x20,param_1);
  std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>::
  pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>,true>(this_00,psVar1,psVar2);
  return;
}
