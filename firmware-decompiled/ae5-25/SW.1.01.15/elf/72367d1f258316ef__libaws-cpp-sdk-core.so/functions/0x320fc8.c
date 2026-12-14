// 功能：把内部 HttpRequest 转换为 AWS CRT HttpRequest：复制请求体、请求头、方法和目标 URI 等字段
// 名称：ToCrtHttpRequest
// 地址：0x320fc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::ToCrtHttpRequest() */

__shared_ptr_access<Aws::Crt::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false> *
Aws::Http::HttpRequest::ToCrtHttpRequest(void)

{
  bool bVar1;
  ushort uVar2;
  __shared_ptr_access<Aws::Crt::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false> *in_r0;
  HttpMessage *pHVar3;
  int iVar4;
  char *pcVar5;
  ostream *poVar6;
  undefined4 uVar7;
  string *psVar8;
  int *in_r1;
  undefined4 local_290;
  undefined4 uStack_28c;
  int *local_288;
  __shared_ptr_access<Aws::Crt::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false> *local_284
  ;
  undefined4 local_27c;
  undefined4 uStack_278;
  undefined4 local_274;
  undefined4 uStack_270;
  undefined4 local_268;
  undefined4 local_264;
  stringstream asStack_260 [8];
  ostream aoStack_258 [200];
  stringstream asStack_190 [8];
  ostream aoStack_188 [200];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_c0 [24];
  shared_ptr<std::istream> asStack_a8 [8];
  shared_ptr asStack_a0 [8];
  int *local_98;
  string asStack_94 [24];
  string asStack_7c [24];
  string asStack_64 [24];
  allocator aaStack_4c [4];
  string asStack_48 [24];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  char *local_1c;
  URI *local_18;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_14;

  local_288 = in_r1;
  local_284 = in_r0;
  MakeShared<Aws::Crt::Http::HttpRequest>((char *)in_r0);
  pHVar3 = (HttpMessage *)
           std::
           __shared_ptr_access<Aws::Crt::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(local_284);
  local_98 = local_288;
  FUN_00320f58(asStack_a0,&local_98);
  std::shared_ptr<std::istream>::shared_ptr<std::iostream,void>(asStack_a8,asStack_a0);
  Crt::Http::HttpMessage::SetBody(pHVar3,(shared_ptr *)asStack_a8);
  std::shared_ptr<std::istream>::~shared_ptr(asStack_a8);
  std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)asStack_a0);
  (**(code **)(*local_288 + 8))(amStack_c0,local_288);
  local_14 = amStack_c0;
  local_264 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::begin(local_14);
  local_268 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  while (iVar4 = std::operator!=((_Rb_tree_iterator *)&local_264,(_Rb_tree_iterator *)&local_268),
        iVar4 != 0) {
    local_20 = std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
               operator*((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_264);
    pcVar5 = (char *)std::__cxx11::string::c_str();
    Crt::ByteCursorFromCString((Crt *)&local_290,pcVar5);
    local_27c = local_290;
    uStack_278 = uStack_28c;
    pcVar5 = (char *)std::__cxx11::string::c_str();
    Crt::ByteCursorFromCString((Crt *)&local_290,pcVar5);
    local_274 = local_290;
    uStack_270 = uStack_28c;
    pHVar3 = (HttpMessage *)
             std::
             __shared_ptr_access<Aws::Crt::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(local_284);
    Crt::Http::HttpMessage::AddHeader(pHVar3,(aws_http_header *)&local_27c);
    std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator++
              ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
               &local_264);
  }
  local_18 = (URI *)(local_288 + 1);
  std::__cxx11::stringstream::stringstream(asStack_190);
  std::__cxx11::stringstream::stringstream(asStack_260);
  iVar4 = URI::GetScheme(local_18);
  if ((iVar4 == 0) && (iVar4 = URI::GetPort(local_18), iVar4 != 0x50)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    poVar6 = std::operator<<(aoStack_258,":");
    uVar2 = URI::GetPort(local_18);
    std::ostream::operator<<(poVar6,uVar2);
  }
  else {
    iVar4 = URI::GetScheme(local_18);
    if ((iVar4 == 1) && (iVar4 = URI::GetPort(local_18), iVar4 != 0x1bb)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      poVar6 = std::operator<<(aoStack_258,":");
      uVar2 = URI::GetPort(local_18);
      std::ostream::operator<<(poVar6,uVar2);
    }
  }
  uVar7 = URI::GetScheme(local_18);
  pcVar5 = (char *)SchemeMapper::ToString(uVar7);
  poVar6 = std::operator<<(aoStack_188,pcVar5);
  poVar6 = std::operator<<(poVar6,SEPARATOR);
  psVar8 = (string *)URI::GetAuthority_abi_cxx11_(local_18);
  poVar6 = std::operator<<(poVar6,psVar8);
  std::__cxx11::stringstream::str();
  poVar6 = std::operator<<(poVar6,asStack_94);
  URI::GetPath_abi_cxx11_();
  bVar1 = std::operator==(asStack_64,"/");
  if (!bVar1) {
    URI::GetURLEncodedPath_abi_cxx11_();
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7c,"",aaStack_4c);
  }
  poVar6 = std::operator<<(poVar6,asStack_7c);
  psVar8 = (string *)URI::GetQueryString_abi_cxx11_(local_18);
  std::operator<<(poVar6,psVar8);
  std::__cxx11::string::~string(asStack_7c);
  if (bVar1) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_4c);
  }
  std::__cxx11::string::~string(asStack_64);
  std::__cxx11::string::~string(asStack_94);
  uVar7 = std::
          __shared_ptr_access<Aws::Crt::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(local_284);
  std::__cxx11::stringstream::str();
  pcVar5 = (char *)std::__cxx11::string::c_str();
  Crt::ByteCursorFromCString((Crt *)&local_30,pcVar5);
  Crt::Http::HttpRequest::SetPath(uVar7,local_30,uStack_2c);
  std::__cxx11::string::~string(asStack_48);
  local_1c = (char *)HttpMethodMapper::GetNameForHttpMethod(local_288[0x13]);
  uVar7 = std::
          __shared_ptr_access<Aws::Crt::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(local_284);
  Crt::ByteCursorFromCString((Crt *)&local_28,local_1c);
  Crt::Http::HttpRequest::SetMethod(uVar7,local_28,uStack_24);
  std::__cxx11::stringstream::~stringstream(asStack_260);
  std::__cxx11::stringstream::~stringstream(asStack_190);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_c0);
  return local_284;
}
