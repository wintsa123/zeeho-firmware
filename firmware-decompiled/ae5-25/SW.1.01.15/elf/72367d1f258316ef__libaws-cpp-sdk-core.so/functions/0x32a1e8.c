// 功能：CurlHttpClient 发起请求主流程：创建/获取句柄，配置请求方法、URL、头、上传/下载回调和超时，执行 curl 并处理响应、重试和错误
// 名称：MakeRequest
// 地址：0x32a1e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::CurlHttpClient::MakeRequest(std::shared_ptr<Aws::Http::HttpRequest> const&,
   Aws::Utils::RateLimits::RateLimiterInterface*, Aws::Utils::RateLimits::RateLimiterInterface*)
   const */

shared_ptr *
Aws::Http::CurlHttpClient::MakeRequest
          (shared_ptr *param_1,RateLimiterInterface *param_2,RateLimiterInterface *param_3)

{
  char cVar1;
  bool bVar2;
  HttpRequest *pHVar3;
  URI *pUVar4;
  int iVar5;
  ostream *poVar6;
  int *piVar7;
  undefined4 uVar8;
  HttpResponse *pHVar9;
  __shared_ptr *this;
  char *pcVar10;
  RateLimiterInterface *in_r3;
  code *pcVar11;
  undefined8 uVar12;
  RateLimiterInterface *in_stack_00000000;
  ostringstream aoStack_598 [200];
  ostringstream aoStack_4d0 [8];
  ostream aoStack_4c8 [203];
  char local_3fd;
  char *local_3fc;
  long local_3f8;
  char *local_3f4;
  uint local_3f0;
  int iStack_3ec;
  double local_3e8;
  DateTime aDStack_3e0 [20];
  CurlReadCallbackContext aCStack_3cc [20];
  HttpClient *local_3b8 [4];
  undefined4 local_3a8;
  undefined4 uStack_3a4;
  string asStack_39c [24];
  undefined4 local_384;
  undefined4 local_380;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_37c [24];
  stringstream asStack_364 [8];
  ostream aoStack_35c [200];
  string asStack_294 [24];
  URI aUStack_27c [72];
  Aws aAStack_234 [8];
  string asStack_22c [24];
  allocator aaStack_214 [4];
  string asStack_210 [24];
  string asStack_1f8 [24];
  string asStack_1e0 [24];
  allocator aaStack_1c8 [4];
  string asStack_1c4 [24];
  allocator aaStack_1ac [4];
  string asStack_1a8 [24];
  allocator aaStack_190 [4];
  Monitoring aMStack_18c [24];
  Monitoring aMStack_174 [24];
  Monitoring aMStack_15c [24];
  Monitoring aMStack_144 [24];
  Monitoring aMStack_12c [24];
  Monitoring aMStack_114 [24];
  string asStack_fc [24];
  allocator aaStack_e4 [4];
  string asStack_e0 [24];
  string asStack_c8 [24];
  Monitoring aMStack_b0 [24];
  DateTime aDStack_98 [8];
  DateTime aDStack_90 [16];
  int *local_80;
  string *local_7c;
  int *local_78;
  undefined4 local_74;
  int local_70;
  int local_6c;
  int *local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  int *local_48;
  int *local_44;
  int *local_40;
  char local_39;
  int local_38;
  int *local_34;
  int *local_30;
  void *local_2c;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_28;
  int *local_24;
  int *local_20;
  int local_1c;

  pHVar3 = (HttpRequest *)
           std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)param_3);
  pUVar4 = (URI *)HttpRequest::GetUri(pHVar3);
  URI::URI(aUStack_27c,pUVar4);
  URI::GetURIString_abi_cxx11_(SUB41(asStack_294,0));
  MakeShared<Aws::Http::Standard::StandardHttpResponse,std::shared_ptr<Aws::Http::HttpRequest>const&>
            (aAStack_234,DAT_0067158c,(shared_ptr *)param_3);
  std::shared_ptr<Aws::Http::HttpResponse>::
  shared_ptr<Aws::Http::Standard::StandardHttpResponse,void>
            ((shared_ptr<Aws::Http::HttpResponse> *)param_1,(shared_ptr *)aAStack_234);
  std::shared_ptr<Aws::Http::Standard::StandardHttpResponse>::~shared_ptr
            ((shared_ptr<Aws::Http::Standard::StandardHttpResponse> *)aAStack_234);
  local_20 = (int *)Utils::Logging::GetLogSystem();
  if ((local_20 == (int *)0x0) || (iVar5 = (**(code **)(*local_20 + 8))(local_20), iVar5 < 6)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    std::__cxx11::ostringstream::ostringstream(aoStack_4d0);
    poVar6 = std::operator<<((ostream *)aoStack_4d0,"Making request to ");
    std::operator<<(poVar6,asStack_294);
    (**(code **)(*local_20 + 0x14))(local_20,6,DAT_0067158c,aoStack_4d0);
    std::__cxx11::ostringstream::~ostringstream(aoStack_4d0);
  }
  local_1c = 0;
  if (in_stack_00000000 != (RateLimiterInterface *)0x0) {
    pcVar11 = *(code **)(*(int *)in_stack_00000000 + 0xc);
    piVar7 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_3);
    uVar12 = (**(code **)(*piVar7 + 0x28))(piVar7);
    uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
    (*pcVar11)(in_stack_00000000,uVar8,(int)uVar12,uVar8);
  }
  std::__cxx11::stringstream::stringstream(asStack_364);
  piVar7 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)param_3);
  (**(code **)(*piVar7 + 8))(amStack_37c,piVar7);
  local_24 = (int *)Utils::Logging::GetLogSystem();
  if ((local_24 == (int *)0x0) || (iVar5 = (**(code **)(*local_24 + 8))(local_24), iVar5 < 6)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    std::__cxx11::ostringstream::ostringstream(aoStack_4d0);
    std::operator<<((ostream *)aoStack_4d0,"Including headers:");
    (**(code **)(*local_24 + 0x14))(local_24,6,DAT_0067158c,aoStack_4d0);
    std::__cxx11::ostringstream::~ostringstream(aoStack_4d0);
  }
  local_28 = amStack_37c;
  local_380 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::begin(local_28);
  local_384 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_28);
  while (iVar5 = std::operator!=((_Rb_tree_iterator *)&local_380,(_Rb_tree_iterator *)&local_384),
        iVar5 != 0) {
    local_7c = (string *)
               std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
               operator*((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_380);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_22c,"",aaStack_214);
    std::__cxx11::stringstream::str((string *)asStack_364);
    std::__cxx11::string::~string(asStack_22c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_214);
    iVar5 = std::__cxx11::string::empty();
    if (iVar5 == 0) {
      poVar6 = std::operator<<(aoStack_35c,local_7c);
      poVar6 = std::operator<<(poVar6,": ");
      std::operator<<(poVar6,local_7c + 0x18);
    }
    else {
      poVar6 = std::operator<<(aoStack_35c,local_7c);
      std::operator<<(poVar6,";");
    }
    std::__cxx11::stringstream::str();
    local_80 = (int *)Utils::Logging::GetLogSystem();
    if ((local_80 == (int *)0x0) || (iVar5 = (**(code **)(*local_80 + 8))(local_80), iVar5 < 6)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      std::__cxx11::ostringstream::ostringstream(aoStack_4d0);
      std::operator<<((ostream *)aoStack_4d0,asStack_39c);
      (**(code **)(*local_80 + 0x14))(local_80,6,DAT_0067158c,aoStack_4d0);
      std::__cxx11::ostringstream::~ostringstream(aoStack_4d0);
    }
    uVar8 = std::__cxx11::string::c_str();
    local_1c = curl_slist_append(local_1c,uVar8);
    std::__cxx11::string::~string(asStack_39c);
    std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator++
              ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
               &local_380);
  }
  piVar7 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)param_3);
  cVar1 = (**(code **)(*piVar7 + 0x24))(piVar7,"transfer-encoding");
  if (cVar1 != '\x01') {
    local_1c = curl_slist_append(local_1c,"transfer-encoding:");
  }
  piVar7 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)param_3);
  cVar1 = (**(code **)(*piVar7 + 0x24))(piVar7,"content-length");
  if (cVar1 != '\x01') {
    local_1c = curl_slist_append(local_1c,"content-length:");
  }
  piVar7 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)param_3);
  cVar1 = (**(code **)(*piVar7 + 0x24))(piVar7,"content-type");
  if (cVar1 != '\x01') {
    local_1c = curl_slist_append(local_1c,"content-type:");
  }
  if (param_2[0x24c] != (RateLimiterInterface)0x0) {
    local_1c = curl_slist_append(local_1c,"Expect:");
  }
  local_2c = (void *)CurlHandleContainer::AcquireCurlHandle((CurlHandleContainer *)(param_2 + 0x50))
  ;
  if (local_2c == (void *)0x0) goto LAB_0032b888;
  local_30 = (int *)Utils::Logging::GetLogSystem();
  if ((local_30 == (int *)0x0) || (iVar5 = (**(code **)(*local_30 + 8))(local_30), iVar5 < 5)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    std::__cxx11::ostringstream::ostringstream(aoStack_4d0);
    poVar6 = std::operator<<((ostream *)aoStack_4d0,"Obtained connection handle ");
    std::ostream::operator<<(poVar6,local_2c);
    (**(code **)(*local_30 + 0x14))(local_30,5,DAT_0067158c,aoStack_4d0);
    std::__cxx11::ostringstream::~ostringstream(aoStack_4d0);
  }
  if (local_1c != 0) {
    curl_easy_setopt(local_2c,0x2727,local_1c);
  }
  pHVar3 = (HttpRequest *)
           std::__shared_ptr<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2>::get
                     ((__shared_ptr<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2> *)param_3);
  pHVar9 = (HttpResponse *)
           std::__shared_ptr<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2>::get
                     ((__shared_ptr<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2> *)param_1);
  CurlWriteCallbackContext::CurlWriteCallbackContext
            ((CurlWriteCallbackContext *)local_3b8,(CurlHttpClient *)param_2,pHVar3,pHVar9,in_r3);
  pHVar3 = (HttpRequest *)
           std::__shared_ptr<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2>::get
                     ((__shared_ptr<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2> *)param_3);
  CurlReadCallbackContext::CurlReadCallbackContext
            (aCStack_3cc,(CurlHttpClient *)param_2,local_2c,pHVar3,in_stack_00000000);
  SetOptCodeForHttpMethod(local_2c,(shared_ptr *)param_3);
  uVar8 = std::__cxx11::string::c_str();
  curl_easy_setopt(local_2c,0x2712,uVar8);
  curl_easy_setopt(local_2c,0x4e2b,0x328533);
  curl_easy_setopt(local_2c,0x2711,local_3b8);
  curl_easy_setopt(local_2c,0x4e6f,0x328d35);
  curl_easy_setopt(local_2c,0x272d,local_3b8);
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    uVar8 = std::__cxx11::string::c_str();
    curl_easy_setopt(local_2c,0x2771,uVar8);
  }
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    uVar8 = std::__cxx11::string::c_str();
    curl_easy_setopt(local_2c,0x2751,uVar8);
  }
  curl_easy_setopt(local_2c,0x272f,&DAT_0057cd3c);
  if (param_2[0x1e8] == (RateLimiterInterface)0x0) {
    curl_easy_setopt(local_2c,0x40,0);
    curl_easy_setopt(local_2c,0x51,0);
  }
  else {
    curl_easy_setopt(local_2c,0x40,1);
    curl_easy_setopt(local_2c,0x51,2);
    curl_easy_setopt(local_2c,0x20,6);
  }
  if (param_2[0x24d] == (RateLimiterInterface)0x0) {
    curl_easy_setopt(local_2c,0x34,0);
  }
  else {
    curl_easy_setopt(local_2c,0x34,1);
  }
  if (param_2[0x24e] != (RateLimiterInterface)0x0) {
    local_34 = (int *)Utils::Logging::GetLogSystem();
    if ((local_34 == (int *)0x0) || (iVar5 = (**(code **)(*local_34 + 8))(local_34), iVar5 < 6)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      std::__cxx11::ostringstream::ostringstream(aoStack_4d0);
      std::operator<<((ostream *)aoStack_4d0,"Activating CURL traces");
      (**(code **)(*local_34 + 0x14))(local_34,6,DAT_0067158c,aoStack_4d0);
      std::__cxx11::ostringstream::~ostringstream(aoStack_4d0);
    }
    curl_easy_setopt(local_2c,0x29,1);
    curl_easy_setopt(local_2c,0x4e7e,CurlDebugCallback);
  }
  if (param_2[0xf1] == (RateLimiterInterface)0x0) {
    if (param_2[0xf0] != (RateLimiterInterface)0x1) {
      curl_easy_setopt(local_2c,0x2714,&DAT_0057cd3c);
    }
  }
  else {
    std::__cxx11::stringstream::stringstream((stringstream *)aoStack_4d0);
    poVar6 = std::operator<<(aoStack_4c8,(string *)(param_2 + 0x124));
    poVar6 = std::operator<<(poVar6,"://");
    std::operator<<(poVar6,(string *)(param_2 + 0x13c));
    std::__cxx11::stringstream::str();
    uVar8 = std::__cxx11::string::c_str();
    curl_easy_setopt(local_2c,0x2714,uVar8);
    std::__cxx11::string::~string(asStack_210);
    curl_easy_setopt(local_2c,0x3b,*(undefined4 *)(param_2 + 0x1cc));
    cVar1 = std::__cxx11::string::empty();
    if (cVar1 != '\x01') {
      uVar8 = std::__cxx11::string::c_str();
      curl_easy_setopt(local_2c,0x2807,uVar8);
    }
    cVar1 = std::__cxx11::string::empty();
    if (cVar1 != '\x01') {
      uVar8 = std::__cxx11::string::c_str();
      curl_easy_setopt(local_2c,0x2806,uVar8);
    }
    cVar1 = std::__cxx11::string::empty();
    if ((cVar1 == '\x01') && (cVar1 = std::__cxx11::string::empty(), cVar1 == '\x01')) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      uVar8 = std::__cxx11::string::c_str();
      curl_easy_setopt(local_2c,0x27bf,uVar8);
      uVar8 = std::__cxx11::string::c_str();
      curl_easy_setopt(local_2c,0x27c0,uVar8);
    }
    uVar8 = std::__cxx11::string::c_str();
    curl_easy_setopt(local_2c,0x27c1,uVar8);
    std::__cxx11::stringstream::~stringstream((stringstream *)aoStack_4d0);
  }
  piVar7 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)param_3);
  this = (__shared_ptr *)(**(code **)(*piVar7 + 0x20))(piVar7);
  bVar2 = std::__shared_ptr::operator_cast_to_bool(this);
  if (bVar2) {
    curl_easy_setopt(local_2c,0x4e2c,0x329459);
    curl_easy_setopt(local_2c,0x2719,aCStack_3cc);
    curl_easy_setopt(local_2c,0x4ec7,0x329481);
    curl_easy_setopt(local_2c,0x27b8,aCStack_3cc);
    pHVar3 = (HttpRequest *)
             std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_3);
    iVar5 = HttpRequest::IsEventStreamRequest(pHVar3);
    if (iVar5 == 0) {
LAB_0032abe8:
      bVar2 = false;
    }
    else {
      piVar7 = (int *)std::
                      __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)param_1);
      cVar1 = (**(code **)(*piVar7 + 0x14))(piVar7,"x-amzn-errortype");
      if (cVar1 == '\x01') goto LAB_0032abe8;
      bVar2 = true;
    }
    if (bVar2) {
      curl_easy_setopt(local_2c,0x4e2c,0x329431);
      curl_easy_setopt(local_2c,0x2b,0);
      curl_easy_setopt(local_2c,0x4efb,0x32957b);
      curl_easy_setopt(local_2c,0x2749,aCStack_3cc);
    }
  }
  (**(code **)(*(int *)param_2 + 0x10))(param_2,local_2c);
  Utils::DateTime::Now(aDStack_3e0);
  local_38 = curl_easy_perform(local_2c);
  pHVar3 = (HttpRequest *)
           std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator*((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                      *)param_3);
  local_39 = HttpClient::ContinueRequest((HttpClient *)param_2,pHVar3);
  if ((local_38 == 0) || (local_39 == '\0')) {
    if (local_39 == '\x01') {
      curl_easy_getinfo(local_2c,
                        "ee_nodeISt4pairIKNSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEEN3Aws6Config7ProfileEEEEE7destroyISC_EEvRSE_PT_"
                        ,&local_3f8);
      piVar7 = (int *)std::
                      __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)param_1);
      (**(code **)(*piVar7 + 0x20))(piVar7,local_3f8);
      local_44 = (int *)Utils::Logging::GetLogSystem();
      if ((local_44 == (int *)0x0) || (iVar5 = (**(code **)(*local_44 + 8))(local_44), iVar5 < 5)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        std::__cxx11::ostringstream::ostringstream(aoStack_4d0);
        poVar6 = std::operator<<((ostream *)aoStack_4d0,"Returned http response code ");
        std::ostream::operator<<(poVar6,local_3f8);
        (**(code **)(*local_44 + 0x14))(local_44,5,DAT_0067158c,aoStack_4d0);
        std::__cxx11::ostringstream::~ostringstream(aoStack_4d0);
      }
      local_3fc = (char *)0x0;
      curl_easy_getinfo(local_2c,"eEEEC1EPSt18_Rb_tree_node_base",&local_3fc);
      if (local_3fc != (char *)0x0) {
        piVar7 = (int *)std::
                        __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)param_1);
        pcVar10 = local_3fc;
        pcVar11 = *(code **)(*piVar7 + 0x38);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_1c4,pcVar10,aaStack_1ac);
        (*pcVar11)(piVar7,asStack_1c4);
        std::__cxx11::string::~string(asStack_1c4);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_1ac);
        local_48 = (int *)Utils::Logging::GetLogSystem();
        if ((local_48 == (int *)0x0) || (iVar5 = (**(code **)(*local_48 + 8))(local_48), iVar5 < 5))
        {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          std::__cxx11::ostringstream::ostringstream(aoStack_4d0);
          poVar6 = std::operator<<((ostream *)aoStack_4d0,"Returned content type ");
          std::operator<<(poVar6,local_3fc);
          (**(code **)(*local_48 + 0x14))(local_48,5,DAT_0067158c,aoStack_4d0);
          std::__cxx11::ostringstream::~ostringstream(aoStack_4d0);
        }
      }
      local_3fd = '\0';
      local_50 = FUN_003284cc(local_2c,&local_3fd);
      pHVar3 = (HttpRequest *)
               std::
               __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
               operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_3);
      iVar5 = HttpRequest::GetMethod(pHVar3);
      if (iVar5 == 4) {
LAB_0032b0de:
        bVar2 = false;
      }
      else {
        iVar5 = HttpClient::IsRequestProcessingEnabled(local_3b8[0]);
        if ((iVar5 == 0) || (local_3fd == '\0')) goto LAB_0032b0de;
        bVar2 = true;
      }
      if (bVar2) {
        local_58 = local_3a8;
        uStack_54 = uStack_3a4;
        local_5c = (int *)Utils::Logging::GetLogSystem();
        if (local_5c == (int *)0x0) {
LAB_0032b120:
          bVar2 = false;
        }
        else {
          iVar5 = (**(code **)(*local_5c + 8))(local_5c);
          if (iVar5 < 6) goto LAB_0032b120;
          bVar2 = true;
        }
        if (bVar2) {
          std::__cxx11::ostringstream::ostringstream(aoStack_4d0);
          poVar6 = std::operator<<((ostream *)aoStack_4d0,"Response content-length header: ");
          std::ostream::operator<<(poVar6,local_50);
          (**(code **)(*local_5c + 0x14))(local_5c,6,DAT_0067158c,aoStack_4d0);
          std::__cxx11::ostringstream::~ostringstream(aoStack_4d0);
        }
        local_60 = (int *)Utils::Logging::GetLogSystem();
        if (local_60 == (int *)0x0) {
LAB_0032b1a4:
          bVar2 = false;
        }
        else {
          iVar5 = (**(code **)(*local_60 + 8))(local_60);
          if (iVar5 < 6) goto LAB_0032b1a4;
          bVar2 = true;
        }
        if (bVar2) {
          std::__cxx11::ostringstream::ostringstream(aoStack_4d0);
          poVar6 = std::operator<<((ostream *)aoStack_4d0,"Response body length: ");
          std::ostream::operator<<(poVar6,CONCAT44(uStack_54,local_58));
          (**(code **)(*local_60 + 0x14))(local_60,6,DAT_0067158c,aoStack_4d0);
          std::__cxx11::ostringstream::~ostringstream(aoStack_4d0);
        }
        if (local_50 != CONCAT44(uStack_54,local_58)) {
          pHVar9 = (HttpResponse *)
                   std::
                   __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)param_1);
          HttpResponse::SetClientErrorType(pHVar9,99);
          pHVar9 = (HttpResponse *)
                   std::
                   __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)param_1);
          std::allocator<char>::allocator();
          std::__cxx11::string::string
                    (asStack_1a8,"Response body length doesn\'t match the content-length header.",
                     aaStack_190);
          HttpResponse::SetClientErrorMessage(pHVar9,asStack_1a8);
          std::__cxx11::string::~string(asStack_1a8);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_190);
          local_64 = (int *)Utils::Logging::GetLogSystem();
          if (local_64 == (int *)0x0) {
LAB_0032b29c:
            bVar2 = false;
          }
          else {
            iVar5 = (**(code **)(*local_64 + 8))(local_64);
            if (iVar5 < 2) goto LAB_0032b29c;
            bVar2 = true;
          }
          if (bVar2) {
            std::__cxx11::ostringstream::ostringstream(aoStack_4d0);
            std::operator<<((ostream *)aoStack_4d0,
                            "Response body length doesn\'t match the content-length header.");
            (**(code **)(*local_64 + 0x14))(local_64,2,DAT_0067158c,aoStack_4d0);
            std::__cxx11::ostringstream::~ostringstream(aoStack_4d0);
          }
        }
      }
      local_68 = (int *)Utils::Logging::GetLogSystem();
      if (local_68 == (int *)0x0) {
LAB_0032b30c:
        bVar2 = false;
      }
      else {
        iVar5 = (**(code **)(*local_68 + 8))(local_68);
        if (iVar5 < 5) goto LAB_0032b30c;
        bVar2 = true;
      }
      if (bVar2) {
        std::__cxx11::ostringstream::ostringstream(aoStack_4d0);
        poVar6 = std::operator<<((ostream *)aoStack_4d0,"Releasing curl handle ");
        std::ostream::operator<<(poVar6,local_2c);
        (**(code **)(*local_68 + 0x14))(local_68,5,DAT_0067158c,aoStack_4d0);
        std::__cxx11::ostringstream::~ostringstream(aoStack_4d0);
      }
    }
    else {
      pHVar9 = (HttpResponse *)
               std::
               __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>::
               operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_1);
      HttpResponse::SetClientErrorType(pHVar9,0x66);
      pHVar9 = (HttpResponse *)
               std::
               __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>::
               operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_1);
      std::allocator<char>::allocator();
      std::__cxx11::string::string
                (asStack_1e0,"Request cancelled by user\'s continuation handler",aaStack_1c8);
      HttpResponse::SetClientErrorMessage(pHVar9,asStack_1e0);
      std::__cxx11::string::~string(asStack_1e0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1c8);
    }
  }
  else {
    pHVar9 = (HttpResponse *)
             std::
             __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)param_1);
    HttpResponse::SetClientErrorType(pHVar9,99);
    std::__cxx11::stringstream::stringstream((stringstream *)aoStack_4d0);
    poVar6 = std::operator<<(aoStack_4c8,"curlCode: ");
    poVar6 = (ostream *)std::ostream::operator<<(poVar6,local_38);
    poVar6 = std::operator<<(poVar6,", ");
    pcVar10 = (char *)curl_easy_strerror(local_38);
    std::operator<<(poVar6,pcVar10);
    pHVar9 = (HttpResponse *)
             std::
             __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)param_1);
    std::__cxx11::stringstream::str();
    HttpResponse::SetClientErrorMessage(pHVar9,asStack_1f8);
    std::__cxx11::string::~string(asStack_1f8);
    local_40 = (int *)Utils::Logging::GetLogSystem();
    if ((local_40 == (int *)0x0) || (iVar5 = (**(code **)(*local_40 + 8))(local_40), iVar5 < 2)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      std::__cxx11::ostringstream::ostringstream(aoStack_598);
      poVar6 = std::operator<<((ostream *)aoStack_598,"Curl returned error code ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,local_38);
      poVar6 = std::operator<<(poVar6," - ");
      pcVar10 = (char *)curl_easy_strerror(local_38);
      std::operator<<(poVar6,pcVar10);
      (**(code **)(*local_40 + 0x14))(local_40,2,DAT_0067158c,aoStack_598);
      std::__cxx11::ostringstream::~ostringstream(aoStack_598);
    }
    std::__cxx11::stringstream::~stringstream((stringstream *)aoStack_4d0);
  }
  local_6c = curl_easy_getinfo(local_2c,0x300004,&local_3e8);
  if (local_6c == 0) {
    piVar7 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_3);
    pcVar11 = *(code **)(*piVar7 + 0x34);
    Monitoring::GetHttpClientMetricNameByType_abi_cxx11_(aMStack_18c,5);
    uVar12 = __aeabi_d2lz(SUB84(local_3e8 * 1000.0,0),(int)((ulonglong)(local_3e8 * 1000.0) >> 0x20)
                         );
    (*pcVar11)(piVar7,aMStack_18c,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    std::__cxx11::string::~string((string *)aMStack_18c);
  }
  local_6c = curl_easy_getinfo(local_2c,0x300011,&local_3e8);
  if (local_6c == 0) {
    piVar7 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_3);
    pcVar11 = *(code **)(*piVar7 + 0x34);
    Monitoring::GetHttpClientMetricNameByType_abi_cxx11_(aMStack_174,3);
    uVar12 = __aeabi_d2lz(SUB84(local_3e8 * 1000.0,0),(int)((ulonglong)(local_3e8 * 1000.0) >> 0x20)
                         );
    (*pcVar11)(piVar7,aMStack_174,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    std::__cxx11::string::~string((string *)aMStack_174);
  }
  local_6c = curl_easy_getinfo(local_2c,
                               "ian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/s2n/tls/s2n_tls13_handshake.c:107"
                               ,&local_3f0);
  if (local_6c == 0) {
    piVar7 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_3);
    pcVar11 = *(code **)(*piVar7 + 0x34);
    Monitoring::GetHttpClientMetricNameByType_abi_cxx11_(aMStack_15c,7);
    (*pcVar11)(piVar7,aMStack_15c,local_3f0 * 1000,
               ((iStack_3ec << 5 | local_3f0 >> 0x1b) * 4 + iStack_3ec * -3 +
                (uint)(local_3f0 * 0x20 < local_3f0) * -4 +
                (uint)CARRY4(local_3f0 * 0x1f,local_3f0 * 0x1f) * 2 +
                (uint)CARRY4(local_3f0 * 0x3e,local_3f0 * 0x3e) +
               (uint)CARRY4(local_3f0 * 0x7c,local_3f0)) * 8 | local_3f0 * 0x7d >> 0x1d);
    std::__cxx11::string::~string((string *)aMStack_15c);
  }
  local_6c = curl_easy_getinfo(local_2c,"shake.c:106",&local_3f0);
  if (local_6c == 0) {
    piVar7 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_3);
    pcVar11 = *(code **)(*piVar7 + 0x34);
    Monitoring::GetHttpClientMetricNameByType_abi_cxx11_(aMStack_144,9);
    (*pcVar11)(piVar7,aMStack_144,local_3f0,iStack_3ec);
    std::__cxx11::string::~string((string *)aMStack_144);
    piVar7 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_3);
    pcVar11 = *(code **)(*piVar7 + 0x34);
    Monitoring::GetHttpClientMetricNameByType_abi_cxx11_(aMStack_12c,8);
    (*pcVar11)(piVar7,aMStack_12c,local_3f0,iStack_3ec);
    std::__cxx11::string::~string((string *)aMStack_12c);
  }
  local_6c = curl_easy_getinfo(local_2c,"hake.c:106",&local_3f0);
  if (local_6c == 0) {
    piVar7 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_3);
    pcVar11 = *(code **)(*piVar7 + 0x34);
    Monitoring::GetHttpClientMetricNameByType_abi_cxx11_(aMStack_114,10);
    (*pcVar11)(piVar7,aMStack_114,local_3f0,iStack_3ec);
    std::__cxx11::string::~string((string *)aMStack_114);
  }
  local_3f4 = (char *)0x0;
  local_70 = curl_easy_getinfo(local_2c,"b_tree_node_base",&local_3f4);
  if ((local_70 == 0) && (local_3f4 != (char *)0x0)) {
    pHVar3 = (HttpRequest *)
             std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_3);
    pcVar10 = local_3f4;
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_fc,pcVar10,aaStack_e4);
    HttpRequest::SetResolvedRemoteHost(pHVar3,asStack_fc);
    std::__cxx11::string::~string(asStack_fc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_e4);
  }
  if (local_38 == 0) {
    CurlHandleContainer::ReleaseCurlHandle((CurlHandleContainer *)(param_2 + 0x50),local_2c);
  }
  else {
    CurlHandleContainer::DestroyCurlHandle((CurlHandleContainer *)(param_2 + 0x50),local_2c);
  }
  piVar7 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)param_1);
  (**(code **)(*piVar7 + 0x28))(piVar7);
  std::ostream::flush();
  piVar7 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)param_1);
  (**(code **)(*piVar7 + 0x28))(piVar7);
  iVar5 = std::ios::fail();
  if (iVar5 != 0) {
    piVar7 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_1);
    local_74 = (**(code **)(*piVar7 + 0x28))(piVar7);
    std::__cxx11::stringstream::stringstream((stringstream *)aoStack_4d0);
    poVar6 = std::operator<<(aoStack_4c8,"Failed to flush response stream (eof: ");
    bVar2 = (bool)std::ios::eof();
    poVar6 = (ostream *)std::ostream::operator<<(poVar6,bVar2);
    poVar6 = std::operator<<(poVar6,", bad: ");
    bVar2 = (bool)std::ios::bad();
    poVar6 = (ostream *)std::ostream::operator<<(poVar6,bVar2);
    std::operator<<(poVar6,")");
    pHVar9 = (HttpResponse *)
             std::
             __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)param_1);
    HttpResponse::SetClientErrorType(pHVar9,1);
    pHVar9 = (HttpResponse *)
             std::
             __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)param_1);
    std::__cxx11::stringstream::str();
    HttpResponse::SetClientErrorMessage(pHVar9,asStack_e0);
    std::__cxx11::string::~string(asStack_e0);
    local_78 = (int *)Utils::Logging::GetLogSystem();
    if (local_78 == (int *)0x0) {
LAB_0032b7c6:
      bVar2 = false;
    }
    else {
      iVar5 = (**(code **)(*local_78 + 8))(local_78);
      if (iVar5 < 2) goto LAB_0032b7c6;
      bVar2 = true;
    }
    if (bVar2) {
      std::__cxx11::ostringstream::ostringstream(aoStack_598);
      std::__cxx11::stringstream::str();
      std::operator<<((ostream *)aoStack_598,asStack_c8);
      std::__cxx11::string::~string(asStack_c8);
      (**(code **)(*local_78 + 0x14))(local_78,2,DAT_0067158c,aoStack_598);
      std::__cxx11::ostringstream::~ostringstream(aoStack_598);
    }
    std::__cxx11::stringstream::~stringstream((stringstream *)aoStack_4d0);
  }
  piVar7 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)param_3);
  pcVar11 = *(code **)(*piVar7 + 0x34);
  Monitoring::GetHttpClientMetricNameByType_abi_cxx11_(aMStack_b0,4);
  Utils::DateTime::Now(aDStack_90);
  Utils::DateTime::operator-(aDStack_98,aDStack_90);
  uVar12 = std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::count
                     ((duration<long_long,std::ratio<1ll,1000ll>> *)aDStack_98);
  (*pcVar11)(piVar7,aMStack_b0,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  std::__cxx11::string::~string((string *)aMStack_b0);
LAB_0032b888:
  if (local_1c != 0) {
    curl_slist_free_all(local_1c);
  }
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_37c);
  std::__cxx11::stringstream::~stringstream(asStack_364);
  std::__cxx11::string::~string(asStack_294);
  URI::~URI(aUStack_27c);
  return param_1;
}
