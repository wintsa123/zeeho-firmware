// 功能：功能未能确认；可见对 Utils::Logging::GetLogSystem、std::__cxx11::ostringstream::ostringstream 的调用。
// 名称：GetResourceWithAWSWebServiceResult[abi:cxx11]
// 地址：0x32db78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::AWSHttpResourceClient::GetResourceWithAWSWebServiceResult[abi:cxx11](std::shared_ptr<Aws::Http::HttpRequest>
   const&) const */

shared_ptr *
Aws::Internal::AWSHttpResourceClient::GetResourceWithAWSWebServiceResult_abi_cxx11_
          (shared_ptr *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ostream *poVar4;
  undefined4 uVar5;
  int *piVar6;
  int in_r1;
  undefined4 extraout_r1;
  __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false> *in_r2;
  code *pcVar7;
  AWSError<Aws::Client::CoreErrors> aAStack_2bc [172];
  ostringstream aoStack_210 [200];
  undefined4 local_148;
  undefined4 local_144;
  long local_140;
  __shared_ptr a_Stack_13c [8];
  string asStack_134 [24];
  string asStack_11c [24];
  undefined4 local_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 local_f4;
  undefined4 uStack_f0;
  string asStack_ec [24];
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  string asStack_bc [24];
  undefined4 local_a4;
  undefined4 uStack_a0;
  allocator<char> aaStack_9c [4];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_98 [24];
  undefined1 local_80 [4];
  __shared_ptr *local_7c;
  string asStack_78 [24];
  string asStack_60 [24];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_48 [24];
  undefined4 local_30;
  undefined4 uStack_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int local_14;

  local_18 = (int *)Utils::Logging::GetLogSystem();
  if ((local_18 == (int *)0x0) || (iVar3 = (**(code **)(*local_18 + 8))(local_18), iVar3 < 6)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_210);
    poVar4 = std::operator<<((ostream *)aoStack_210,"Retrieving credentials from ");
    std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
    operator->(in_r2);
    Http::HttpRequest::GetURIString_abi_cxx11_(SUB41(asStack_134,0));
    std::operator<<(poVar4,asStack_134);
    std::__cxx11::string::~string(asStack_134);
    pcVar7 = *(code **)(*local_18 + 0x14);
    uVar5 = std::__cxx11::string::c_str();
    (*pcVar7)(local_18,6,uVar5,aoStack_210);
    std::__cxx11::ostringstream::~ostringstream(aoStack_210);
  }
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(in_r1 + 0x3c));
  if (bVar1) {
    local_14 = 0;
    while( true ) {
      piVar6 = (int *)std::
                      __shared_ptr_access<Aws::Http::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Http::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)(in_r1 + 0x3c));
      (**(code **)(*piVar6 + 8))(a_Stack_13c,piVar6,in_r2,0,0);
      bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_13c);
      if (bVar1) {
        piVar6 = (int *)std::
                        __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)a_Stack_13c);
        iVar3 = (**(code **)(*piVar6 + 0x1c))(piVar6);
        if (iVar3 == 200) {
          local_148 = 0;
          local_144 = 0xffffffff;
          piVar6 = (int *)std::
                          __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                          ::operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                                        *)a_Stack_13c);
          (**(code **)(*piVar6 + 0x28))(piVar6);
          std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator
                    ((istream *)&local_a4);
          std::allocator<char>::allocator();
          std::__cxx11::string::string<std::istreambuf_iterator<char,std::char_traits<char>>,void>
                    (asStack_bc,local_a4,uStack_a0,local_148,local_144,aaStack_9c);
          piVar6 = (int *)std::
                          __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                          ::operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                                        *)a_Stack_13c);
          (**(code **)(*piVar6 + 0x10))(amStack_98,piVar6);
          AmazonWebServiceResult<std::__cxx11::string>::AmazonWebServiceResult
                    ((AmazonWebServiceResult<std::__cxx11::string> *)param_1,asStack_bc,amStack_98,
                     200);
          std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::~map(amStack_98);
          std::__cxx11::string::~string(asStack_bc);
          std::allocator<char>::~allocator(aaStack_9c);
          bVar1 = false;
        }
        else {
          local_7c = a_Stack_13c;
          FUN_0032d96c(aAStack_2bc,local_80);
          piVar6 = (int *)std::
                          __shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                          ::operator->((__shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                                        *)(in_r1 + 0x34));
          cVar2 = (**(code **)(*piVar6 + 8))(piVar6,aAStack_2bc,local_14);
          if (cVar2 == '\x01') {
            piVar6 = (int *)std::
                            __shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator->((__shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)(in_r1 + 0x34));
            local_140 = (**(code **)(*piVar6 + 0xc))(piVar6,aAStack_2bc,local_14);
            local_1c = (int *)Utils::Logging::GetLogSystem();
            if ((local_1c == (int *)0x0) ||
               (iVar3 = (**(code **)(*local_1c + 8))(local_1c), iVar3 < 3)) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            if (bVar1) {
              std::__cxx11::ostringstream::ostringstream(aoStack_210);
              poVar4 = std::operator<<((ostream *)aoStack_210,"Request failed, now waiting ");
              poVar4 = (ostream *)std::ostream::operator<<(poVar4,local_140);
              std::operator<<(poVar4," ms before attempting again.");
              pcVar7 = *(code **)(*local_1c + 0x14);
              uVar5 = std::__cxx11::string::c_str();
              (*pcVar7)(local_1c,3,uVar5,aoStack_210);
              std::__cxx11::ostringstream::~ostringstream(aoStack_210);
            }
            uVar5 = std::
                    __shared_ptr_access<Aws::Http::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(in_r1 + 0x3c));
            std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::duration<long,void>
                      ((duration<long_long,std::ratio<1ll,1000ll>> *)&local_30,&local_140);
            Http::HttpClient::RetryRequestSleep(uVar5,extraout_r1,local_30,uStack_2c);
            bVar1 = true;
          }
          else {
            local_20 = (int *)Utils::Logging::GetLogSystem();
            if ((local_20 == (int *)0x0) ||
               (iVar3 = (**(code **)(*local_20 + 8))(local_20), iVar3 < 2)) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            if (bVar1) {
              std::__cxx11::ostringstream::ostringstream(aoStack_210);
              poVar4 = std::operator<<((ostream *)aoStack_210,"Can not retrieve resource from ");
              std::
              __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(in_r2);
              Http::HttpRequest::GetURIString_abi_cxx11_(SUB41(asStack_78,0));
              std::operator<<(poVar4,asStack_78);
              std::__cxx11::string::~string(asStack_78);
              pcVar7 = *(code **)(*local_20 + 0x14);
              uVar5 = std::__cxx11::string::c_str();
              (*pcVar7)(local_20,2,uVar5,aoStack_210);
              std::__cxx11::ostringstream::~ostringstream(aoStack_210);
            }
            std::__cxx11::string::string(asStack_60);
            piVar6 = (int *)std::
                            __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)a_Stack_13c);
            (**(code **)(*piVar6 + 0x10))(amStack_48,piVar6);
            uVar5 = Client::AWSError<Aws::Client::CoreErrors>::GetResponseCode(aAStack_2bc);
            AmazonWebServiceResult<std::__cxx11::string>::AmazonWebServiceResult
                      ((AmazonWebServiceResult<std::__cxx11::string> *)param_1,asStack_60,amStack_48
                       ,uVar5);
            std::
            map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::~map(amStack_48);
            std::__cxx11::string::~string(asStack_60);
            bVar1 = false;
          }
          Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_2bc);
          if (bVar1) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
        }
      }
      else {
        local_24 = (int *)Utils::Logging::GetLogSystem();
        if ((local_24 == (int *)0x0) || (iVar3 = (**(code **)(*local_24 + 8))(local_24), iVar3 < 1))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_210);
          std::operator<<((ostream *)aoStack_210,
                          "Unable to get a response: http client returned a nullptr!");
          pcVar7 = *(code **)(*local_24 + 0x14);
          uVar5 = std::__cxx11::string::c_str();
          (*pcVar7)(local_24,1,uVar5,aoStack_210);
          std::__cxx11::ostringstream::~ostringstream(aoStack_210);
        }
        std::__cxx11::string::string(asStack_ec);
        uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_d4 = 0;
        local_c4 = 0;
        uStack_c0 = uStack_d0;
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               *)&local_d4);
        AmazonWebServiceResult<std::__cxx11::string>::AmazonWebServiceResult
                  ((AmazonWebServiceResult<std::__cxx11::string> *)param_1,asStack_ec,&local_d4,
                   0x1bc);
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_d4);
        std::__cxx11::string::~string(asStack_ec);
        bVar1 = false;
      }
      std::shared_ptr<Aws::Http::HttpResponse>::~shared_ptr
                ((shared_ptr<Aws::Http::HttpResponse> *)a_Stack_13c);
      if (!bVar1) break;
      local_14 = local_14 + 1;
    }
  }
  else {
    local_28 = (int *)Utils::Logging::GetLogSystem();
    if ((local_28 == (int *)0x0) || (iVar3 = (**(code **)(*local_28 + 8))(local_28), iVar3 < 1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_210);
      std::operator<<((ostream *)aoStack_210,"Unable to get a response: missing http client!");
      pcVar7 = *(code **)(*local_28 + 0x14);
      uVar5 = std::__cxx11::string::c_str();
      (*pcVar7)(local_28,1,uVar5,aoStack_210);
      std::__cxx11::ostringstream::~ostringstream(aoStack_210);
    }
    std::__cxx11::string::string(asStack_11c);
    uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_104 = 0;
    local_f4 = 0;
    uStack_f0 = uStack_100;
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *)&local_104);
    AmazonWebServiceResult<std::__cxx11::string>::AmazonWebServiceResult
              ((AmazonWebServiceResult<std::__cxx11::string> *)param_1,asStack_11c,&local_104,
               0xffffffff);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)&local_104);
    std::__cxx11::string::~string(asStack_11c);
  }
  return param_1;
}
