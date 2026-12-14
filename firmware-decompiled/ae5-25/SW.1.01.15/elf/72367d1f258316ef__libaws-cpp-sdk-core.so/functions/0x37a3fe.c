// 功能：AWSUrlPresigner::GeneratePresignedUrl：组装请求并调用签名器的 PresignRequest，生成带查询签名参数的预签名 URL 字符串。（参数：Aws::Http::URI const&, Aws::Http::HttpMethod, char const*, char const*, char const*, std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&, long long, std::shared_ptr<Aws::Http::ServiceSpecificParameters> const）
// 名称：GeneratePresignedUrl
// 地址：0x37a3fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSUrlPresigner::GeneratePresignedUrl(Aws::Http::URI const&, Aws::Http::HttpMethod,
   char const*, char const*, char const*, std::map<std::__cxx11::string, std::__cxx11::string,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > > const&, long long,
   std::shared_ptr<Aws::Http::ServiceSpecificParameters>) const */

string * Aws::Client::AWSUrlPresigner::GeneratePresignedUrl
                   (string *param_1,AWSUrlPresigner *param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6,char *param_7,
                   map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *param_8,undefined4 param_9,undefined4 param_10,shared_ptr *param_11)

{
  HttpRequest *this;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 local_3c;
  undefined4 local_38;
  Http aHStack_34 [8];
  function<std::iostream*()> afStack_2c [16];
  int local_1c;
  int *local_18;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_14;

  if (param_7 == (char *)0x0) {
    param_7 = "SignatureV4";
  }
  std::function<std::iostream*()>::function<std::iostream*(*)(),void,void>
            (afStack_2c,Utils::Stream::DefaultResponseStreamFactoryMethod);
  Http::CreateHttpRequest(aHStack_34,param_3,param_4,afStack_2c);
  std::function<std::iostream*()>::~function(afStack_2c);
  this = (HttpRequest *)
         std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
         operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                     *)aHStack_34);
  Http::HttpRequest::SetServiceSpecificParameters(this,param_11);
  local_14 = param_8;
  local_38 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::begin(param_8);
  local_3c = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_14);
  while (iVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_38,
                                 (_Rb_tree_const_iterator *)&local_3c), iVar1 != 0) {
    local_1c = std::
               _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
               operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_38);
    piVar2 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)aHStack_34);
    pcVar4 = *(code **)(*piVar2 + 0x10);
    uVar3 = std::__cxx11::string::c_str();
    (*pcVar4)(piVar2,uVar3,local_1c + 0x18);
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)&local_38);
  }
  local_18 = (int *)GetSignerByName(param_2,param_7);
  pcVar4 = *(code **)(*local_18 + 0x24);
  uVar3 = std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator*((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                     *)aHStack_34);
  iVar1 = (*pcVar4)(local_18,uVar3,param_5,param_6,param_9,param_10);
  if (iVar1 == 0) {
    std::__cxx11::string::string(param_1);
  }
  else {
    std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
    operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false> *
               )aHStack_34);
    Http::HttpRequest::GetURIString_abi_cxx11_(SUB41(param_1,0));
  }
  std::shared_ptr<Aws::Http::HttpRequest>::~shared_ptr
            ((shared_ptr<Aws::Http::HttpRequest> *)aHStack_34);
  return param_1;
}
