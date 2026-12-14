// 功能：AWSAuthBearerSigner::SignRequest 验证请求 URI scheme 为 HTTPS 且持有 bearer token provider，调用 provider 获取令牌；令牌为空或已过期时记录 "Invalid bearer token to use: expired or empty" 并返回 0，否则设置 authorization 头为 "Bearer " + token 并返回 1。
// 名称：SignRequest
// 地址：0x372c14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthBearerSigner::SignRequest(Aws::Http::HttpRequest&) const */

undefined4 __thiscall
Aws::Client::AWSAuthBearerSigner::SignRequest(AWSAuthBearerSigner *this,HttpRequest *param_1)

{
  bool bVar1;
  URI *this_00;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  code *pcVar5;
  ostringstream aoStack_128 [200];
  AWSBearerToken aAStack_60 [40];
  string asStack_38 [24];
  int *local_20;
  int *local_1c;
  int *local_18;
  AWSBearerToken *local_14;

  this_00 = (URI *)Http::HttpRequest::GetUri(param_1);
  iVar2 = Http::URI::GetScheme(this_00);
  if (iVar2 == 1) {
    bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x10));
    if (bVar1) {
      piVar3 = (int *)std::
                      __shared_ptr_access<Aws::Auth::AWSBearerTokenProviderBase,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Auth::AWSBearerTokenProviderBase,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)(this + 0x10));
      (**(code **)(*piVar3 + 8))(aAStack_60,piVar3);
      local_14 = aAStack_60;
      iVar2 = Auth::AWSBearerToken::IsExpiredOrEmpty(local_14);
      if (iVar2 == 0) {
        pcVar5 = *(code **)(*(int *)param_1 + 0x10);
        Auth::AWSBearerToken::GetToken_abi_cxx11_(local_14);
        std::operator+((char *)asStack_38,(string *)"Bearer ");
        (*pcVar5)(param_1,"authorization",asStack_38);
        std::__cxx11::string::~string(asStack_38);
        uVar4 = 1;
      }
      else {
        local_18 = (int *)Utils::Logging::GetLogSystem();
        if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 2))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_128);
          std::operator<<((ostream *)aoStack_128,"Invalid bearer token to use: expired or empty");
          (**(code **)(*local_18 + 0x14))(local_18,2,"AWSAuthBearerSigner",aoStack_128);
          std::__cxx11::ostringstream::~ostringstream(aoStack_128);
        }
        uVar4 = 0;
      }
      Auth::AWSBearerToken::~AWSBearerToken(aAStack_60);
    }
    else {
      local_1c = (int *)Utils::Logging::GetLogSystem();
      if ((local_1c == (int *)0x0) || (iVar2 = (**(code **)(*local_1c + 8))(local_1c), iVar2 < 1)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_128);
        std::operator<<((ostream *)aoStack_128,
                        "Unexpected nullptr AWSAuthBearerSigner::m_bearerTokenProvider");
        (**(code **)(*local_1c + 0x14))(local_1c,1,"AWSAuthBearerSigner",aoStack_128);
        std::__cxx11::ostringstream::~ostringstream(aoStack_128);
      }
      uVar4 = 0;
    }
  }
  else {
    local_20 = (int *)Utils::Logging::GetLogSystem();
    if ((local_20 == (int *)0x0) || (iVar2 = (**(code **)(*local_20 + 8))(local_20), iVar2 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_128);
      std::operator<<((ostream *)aoStack_128,
                      "HTTPS scheme must be used with a bearer token authorization");
      (**(code **)(*local_20 + 0x14))(local_20,2,"AWSAuthBearerSigner",aoStack_128);
      std::__cxx11::ostringstream::~ostringstream(aoStack_128);
    }
    uVar4 = 0;
  }
  return uVar4;
}
