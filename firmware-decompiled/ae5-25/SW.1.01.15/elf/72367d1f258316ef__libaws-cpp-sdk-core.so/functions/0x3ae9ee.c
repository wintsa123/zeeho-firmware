// 功能：由两个实参构造 pair 对象。
// 名称：make_pair<std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
// 地址：0x3ae9ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<std::__decay_and_strip<std::__cxx11::string const&>::__type,
   std::__decay_and_strip<std::shared_ptr<Aws::Utils::Crypto::Hash> const&>::__type>
   std::make_pair<std::__cxx11::string const&, std::shared_ptr<Aws::Utils::Crypto::Hash>
   const&>(std::__cxx11::string const&, std::shared_ptr<Aws::Utils::Crypto::Hash> const&) */

string * std::make_pair<std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
                   (string *param_1,shared_ptr *param_2)

{
  string *psVar1;
  shared_ptr *psVar2;
  type *in_r2;

  psVar1 = forward<std::__cxx11::string_const&>((type *)param_2);
  psVar2 = forward<std::shared_ptr<Aws::Utils::Crypto::Hash>const&>(in_r2);
  pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>::
  pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>,true>
            ((pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>> *)param_1,psVar1,
             psVar2);
  return param_1;
}
