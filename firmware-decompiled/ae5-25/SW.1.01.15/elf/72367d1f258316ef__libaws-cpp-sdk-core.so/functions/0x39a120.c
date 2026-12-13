// 功能：功能未能确认；可见对 std::__shared_ptr::operator_cast_to_bool、Utils::Logging::GetLogSystem 的调用。
// 名称：AddContentBodyToRequest
// 地址：0x39a120
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::AddContentBodyToRequest(std::shared_ptr<Aws::Http::HttpRequest> const&,
   std::shared_ptr<std::iostream > const&, bool, bool) const */

void __thiscall
Aws::Client::AWSClient::AddContentBodyToRequest
          (AWSClient *this,shared_ptr *param_1,shared_ptr *param_2,bool param_3,bool param_4)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  HttpRequest *pHVar5;
  ostream *poVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  code *pcVar8;
  longlong lVar9;
  ostringstream aoStack_184 [8];
  ostream aoStack_17c [200];
  Outcome<Aws::Utils::Array<unsigned_char>,bool> aOStack_b4 [20];
  fpos afStack_a0 [16];
  string asStack_90 [24];
  allocator aaStack_78 [4];
  string asStack_74 [24];
  allocator aaStack_5c [4];
  string asStack_58 [24];
  Array aAStack_40 [24];
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  piVar3 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)param_1);
  (**(code **)(*piVar3 + 0x1c))(piVar3,param_2);
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)param_2);
  if (!bVar1) {
    local_1c = (int *)Utils::Logging::GetLogSystem();
    if ((local_1c == (int *)0x0) || (iVar4 = (**(code **)(*local_1c + 8))(local_1c), iVar4 < 6)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_184);
      std::operator<<((ostream *)aoStack_184,"No content body, content-length headers");
      (**(code **)(*local_1c + 0x14))(local_1c,6,"AWSClient",aoStack_184);
      std::__cxx11::ostringstream::~ostringstream(aoStack_184);
    }
    pHVar5 = (HttpRequest *)
             std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_1);
    iVar4 = Http::HttpRequest::GetMethod(pHVar5);
    if (iVar4 == 1) {
LAB_0039a216:
      bVar1 = true;
    }
    else {
      pHVar5 = (HttpRequest *)
               std::
               __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
               operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_1);
      iVar4 = Http::HttpRequest::GetMethod(pHVar5);
      if (iVar4 == 3) goto LAB_0039a216;
      bVar1 = false;
    }
    if (bVar1) {
      piVar3 = (int *)std::
                      __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)param_1);
      pcVar8 = *(code **)(*piVar3 + 0x10);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_90,"0",aaStack_78);
      (*pcVar8)(piVar3,"content-length",asStack_90);
      std::__cxx11::string::~string(asStack_90);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
    }
    else {
      piVar3 = (int *)std::
                      __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)param_1);
      (**(code **)(*piVar3 + 0x18))(piVar3,"content-length");
    }
  }
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)param_2);
  if ((bVar1) && (param_4)) {
    piVar3 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_1);
    cVar2 = (**(code **)(*piVar3 + 0x24))(piVar3,"content-length");
    if (cVar2 == '\x01') goto LAB_0039a2d8;
    bVar1 = true;
  }
  else {
LAB_0039a2d8:
    bVar1 = false;
  }
  if (bVar1) {
    pHVar5 = (HttpRequest *)
             std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_1);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_74,"chunked",aaStack_5c);
    Http::HttpRequest::SetTransferEncoding(pHVar5,asStack_74);
    std::__cxx11::string::~string(asStack_74);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_5c);
  }
  else {
    bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)param_2);
    if (bVar1) {
      piVar3 = (int *)std::
                      __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)param_1);
      cVar2 = (**(code **)(*piVar3 + 0x24))(piVar3,"content-length");
      if (cVar2 == '\x01') goto LAB_0039a364;
      bVar1 = true;
    }
    else {
LAB_0039a364:
      bVar1 = false;
    }
    if (bVar1) {
      piVar3 = (int *)std::
                      __shared_ptr_access<Aws::Http::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Http::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)(this + 0x2c));
      cVar2 = (**(code **)(*piVar3 + 0xc))(piVar3);
      if (cVar2 != '\x01') {
        local_20 = (int *)Utils::Logging::GetLogSystem();
        if ((local_20 == (int *)0x0) || (iVar4 = (**(code **)(*local_20 + 8))(local_20), iVar4 < 3))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_184);
          poVar6 = std::operator<<((ostream *)aoStack_184,
                                   "This http client doesn\'t support transfer-encoding:chunked. ");
          std::operator<<(poVar6,"The request may fail if it\'s not a seekable stream.");
          (**(code **)(*local_20 + 0x14))(local_20,3,"AWSClient",aoStack_184);
          std::__cxx11::ostringstream::~ostringstream(aoStack_184);
        }
      }
      local_24 = (int *)Utils::Logging::GetLogSystem();
      if ((local_24 == (int *)0x0) || (iVar4 = (**(code **)(*local_24 + 8))(local_24), iVar4 < 6)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_184);
        std::operator<<((ostream *)aoStack_184,
                        "Found body, but content-length has not been set, attempting to compute content-length"
                       );
        (**(code **)(*local_24 + 0x14))(local_24,6,"AWSClient",aoStack_184);
        std::__cxx11::ostringstream::~ostringstream(aoStack_184);
      }
      uVar7 = std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)param_2);
      std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                 param_2);
      std::istream::seekg(uVar7,extraout_r1,0,0,2);
      std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                 param_2);
      std::istream::tellg();
      uVar7 = std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)param_2);
      std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                 param_2);
      std::istream::seekg(uVar7,extraout_r1_00,0,0,0);
      std::__cxx11::stringstream::stringstream((stringstream *)aoStack_184);
      lVar9 = std::fpos::operator_cast_to_long_long(afStack_a0);
      std::ostream::operator<<(aoStack_17c,lVar9);
      pHVar5 = (HttpRequest *)
               std::
               __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
               operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_1);
      std::__cxx11::stringstream::str();
      Http::HttpRequest::SetContentLength(pHVar5,asStack_58);
      std::__cxx11::string::~string(asStack_58);
      std::__cxx11::stringstream::~stringstream((stringstream *)aoStack_184);
    }
  }
  if ((param_3) &&
     (bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)param_2), bVar1)) {
    piVar3 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_1);
    cVar2 = (**(code **)(*piVar3 + 0x24))(piVar3,"content-md5");
    if (cVar2 != '\x01') {
      bVar1 = true;
      goto LAB_0039a584;
    }
  }
  bVar1 = false;
LAB_0039a584:
  if (bVar1) {
    local_28 = (int *)Utils::Logging::GetLogSystem();
    if ((local_28 == (int *)0x0) || (iVar4 = (**(code **)(*local_28 + 8))(local_28), iVar4 < 6)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_184);
      poVar6 = std::operator<<((ostream *)aoStack_184,"Found body, and content-md5 needs to be set")
      ;
      std::operator<<(poVar6,", attempting to compute content-md5");
      (**(code **)(*local_28 + 0x14))(local_28,6,"AWSClient",aoStack_184);
      std::__cxx11::ostringstream::~ostringstream(aoStack_184);
    }
    piVar3 = (int *)std::
                    __shared_ptr_access<Aws::Utils::Crypto::Hash,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Utils::Crypto::Hash,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(this + 0x6c));
    pcVar8 = *(code **)(*piVar3 + 0xc);
    uVar7 = std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator*((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                      param_2);
    (*pcVar8)(aOStack_b4,piVar3,uVar7);
    piVar3 = (int *)std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
                    operator->((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)param_2);
    std::ios::clear((int)piVar3 + *(int *)(*piVar3 + -0xc),0);
    iVar4 = Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::IsSuccess(aOStack_b4);
    if (iVar4 != 0) {
      piVar3 = (int *)std::
                      __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)param_1);
      pcVar8 = *(code **)(*piVar3 + 0x10);
      Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult(aOStack_b4);
      Utils::HashingUtils::Base64Encode_abi_cxx11_(aAStack_40);
      (*pcVar8)(piVar3,"content-md5",aAStack_40);
      std::__cxx11::string::~string((string *)aAStack_40);
    }
    Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome(aOStack_b4);
  }
  return;
}
