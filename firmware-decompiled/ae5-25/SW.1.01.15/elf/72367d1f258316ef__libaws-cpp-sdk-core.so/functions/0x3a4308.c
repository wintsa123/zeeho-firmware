// 功能：构造 HttpRequest 对象。
// 名称：HttpRequest
// 地址：0x3a4308
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::HttpRequest(Aws::Http::URI const&, Aws::Http::HttpMethod) */

HttpRequest * __thiscall
Aws::Http::HttpRequest::HttpRequest(HttpRequest *this,URI *param_1,undefined4 param_3)

{
  *(undefined **)this = &DAT_0065d1e4;
  URI::URI((URI *)(this + 4),param_1);
  *(undefined4 *)(this + 0x4c) = param_3;
  this[0x50] = (HttpRequest)0x0;
  std::function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)>::function
            ((function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)> *)
             (this + 0x54));
  std::function<void(Aws::Http::HttpRequest_const*,long_long)>::function
            ((function<void(Aws::Http::HttpRequest_const*,long_long)> *)(this + 100));
  std::function<bool(Aws::Http::HttpRequest_const*)>::function
            ((function<bool(Aws::Http::HttpRequest_const*)> *)(this + 0x74));
  std::__cxx11::string::string((string *)(this + 0x84));
  std::__cxx11::string::string((string *)(this + 0x9c));
  std::__cxx11::string::string((string *)(this + 0xb4));
  std::
  map<std::__cxx11::string,long_long,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
  ::map((map<std::__cxx11::string,long_long,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
         *)(this + 0xcc));
  std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>::
  pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>,true>
            ((pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>> *)(this + 0xe4));
  std::
  vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
  ::vector((vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
            *)(this + 0x104));
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::shared_ptr
            ((shared_ptr<Aws::Http::ServiceSpecificParameters> *)(this + 0x110));
  return this;
}
