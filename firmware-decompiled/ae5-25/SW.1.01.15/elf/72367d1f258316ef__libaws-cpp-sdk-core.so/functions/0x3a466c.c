// 功能：功能未能确认；可见对 pair 的调用。
// 名称：SetRequestHash
// 地址：0x3a466c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::SetRequestHash(std::__cxx11::string const&,
   std::shared_ptr<Aws::Utils::Crypto::Hash> const&) */

void Aws::Http::HttpRequest::SetRequestHash(string *param_1,shared_ptr *param_2)

{
  string asStack_30 [36];

  std::make_pair<std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
            (asStack_30,param_2);
  std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>::operator=
            ((pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>> *)
             (param_1 + 0xe4),(pair *)asStack_30);
  std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>::~pair
            ((pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>> *)asStack_30);
  return;
}
