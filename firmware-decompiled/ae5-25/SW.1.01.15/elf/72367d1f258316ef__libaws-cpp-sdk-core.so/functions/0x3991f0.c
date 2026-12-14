// 功能：将传入的 header map 逐项写入 HttpRequest，键值均经请求头接口设置。
// 名称：AddHeadersToRequest
// 地址：0x3991f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::AddHeadersToRequest(std::shared_ptr<Aws::Http::HttpRequest> const&,
   std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&) const */

void __thiscall
Aws::Client::AWSClient::AddHeadersToRequest(AWSClient *this,shared_ptr *param_1,map *param_2)

{
  int iVar1;
  int *piVar2;
  HttpRequest *pHVar3;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_14;

  local_14 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)param_2;
  local_1c = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::begin((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                      *)param_2);
  local_20 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_14);
  while (iVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_1c,
                                 (_Rb_tree_const_iterator *)&local_20), iVar1 != 0) {
    local_18 = std::
               _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
               operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_1c);
    piVar2 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_1);
    (**(code **)(*piVar2 + 0x14))(piVar2,local_18,local_18 + 0x18);
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)&local_1c);
  }
  pHVar3 = (HttpRequest *)
           std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator*((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                      *)param_1);
  AddCommonHeaders(this,pHVar3);
  return;
}
