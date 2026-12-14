// 功能：Client 的 ConvertToRequestForPresigning 实现：把原请求转换为预签名专用副本，复制 URI/方法/头并设置预签名所需参数。
// 名称：ConvertToRequestForPresigning
// 地址：0x37a020
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::ConvertToRequestForPresigning(Aws::AmazonWebServiceRequest const&, Aws::Http::URI
   const&, Aws::Http::HttpMethod, std::multimap<std::__cxx11::string, std::__cxx11::string,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > > const&) */

Client * __thiscall
Aws::Client::ConvertToRequestForPresigning
          (Client *this,int *param_1,URI *param_2,undefined4 param_4,
          multimap<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *param_5)

{
  int iVar1;
  char *pcVar2;
  string *psVar3;
  undefined4 local_78;
  undefined4 local_74;
  URI aUStack_70 [72];
  function<std::iostream*()> afStack_28 [16];
  undefined4 local_18;
  multimap<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_14;

  Http::URI::URI(aUStack_70,param_2);
  (**(code **)(*param_1 + 0x1c))(param_1,aUStack_70);
  std::function<std::iostream*()>::function<std::iostream*(*)(),void,void>
            (afStack_28,Utils::Stream::DefaultResponseStreamFactoryMethod);
  Http::CreateHttpRequest((Http *)this,aUStack_70,param_4,afStack_28);
  std::function<std::iostream*()>::~function(afStack_28);
  local_14 = param_5;
  local_74 = std::
             multimap<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::begin(param_5);
  local_78 = std::
             multimap<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_14);
  while (iVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_74,
                                 (_Rb_tree_const_iterator *)&local_78), iVar1 != 0) {
    local_18 = std::
               _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
               operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_74);
    pcVar2 = (char *)std::
                     __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)this);
    psVar3 = (string *)std::__cxx11::string::c_str();
    Http::HttpRequest::AddQueryStringParameter(pcVar2,psVar3);
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)&local_74);
  }
  Http::URI::~URI(aUStack_70);
  return this;
}
