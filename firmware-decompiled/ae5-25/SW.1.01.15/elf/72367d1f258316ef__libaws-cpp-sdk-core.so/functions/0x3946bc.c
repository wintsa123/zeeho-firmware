// 功能：功能未能确认；可见对 GetSignerByName、Utils::Logging::GetLogSystem 的调用。
// 名称：AdjustClockSkew
// 地址：0x3946bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::AdjustClockSkew(Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,
   Aws::Client::AWSError<Aws::Client::CoreErrors> >&, char const*) const */

undefined4 __thiscall
Aws::Client::AWSClient::AdjustClockSkew(AWSClient *this,Outcome *param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  AWSError *pAVar4;
  ostream *poVar5;
  AWSError<Aws::Client::CoreErrors> *pAVar6;
  undefined4 uVar7;
  string *psVar8;
  map *pmVar9;
  type *ptVar10;
  longlong lVar11;
  undefined4 local_328;
  undefined4 uStack_324;
  char *local_31c;
  Outcome *local_318;
  AWSClient *local_314;
  ostringstream aoStack_310 [200];
  undefined4 local_248;
  undefined4 uStack_244;
  undefined1 auStack_240 [16];
  DateTime aDStack_230 [20];
  AWSError<Aws::Client::CoreErrors> aAStack_21c [172];
  DateTime aDStack_170 [16];
  string asStack_160 [24];
  string asStack_148 [24];
  DateTime aDStack_130 [16];
  DateTime aDStack_120 [16];
  string asStack_110 [24];
  string asStack_f8 [24];
  Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
  aOStack_e0 [188];
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;

  if (this[0x78] == (AWSClient)0x0) {
    return 0;
  }
  local_31c = param_2;
  local_318 = param_1;
  local_314 = this;
  local_14 = (int *)GetSignerByName(this,param_2);
  local_18 = (int *)Utils::Logging::GetLogSystem();
  if ((local_18 == (int *)0x0) || (iVar3 = (**(code **)(*local_18 + 8))(local_18), iVar3 < 3)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    std::__cxx11::ostringstream::ostringstream(aoStack_310);
    std::operator<<((ostream *)aoStack_310,
                    "If the signature check failed. This could be because of a time skew. Attempting to adjust the signer."
                   );
    (**(code **)(*local_18 + 0x14))(local_18,3,"AWSClient",aoStack_310);
    std::__cxx11::ostringstream::~ostringstream(aoStack_310);
  }
  pAVar4 = (AWSError *)
           Utils::
           Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
           ::GetError((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)local_318);
  AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_21c,pAVar4);
  FUN_003945b4(aDStack_230,aAStack_21c);
  AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_21c);
  (**(code **)(*local_14 + 0x30))(auStack_240,local_14);
  cVar1 = Utils::DateTime::WasParseSuccessful(aDStack_230);
  if (cVar1 == '\x01') {
    Utils::DateTime::DateTime(aDStack_170);
    iVar3 = Utils::DateTime::operator==(aDStack_230,aDStack_170);
    if (iVar3 == 0) {
      bVar2 = false;
      goto LAB_003947f0;
    }
  }
  bVar2 = true;
LAB_003947f0:
  if (bVar2) {
    local_24 = (int *)Utils::Logging::GetLogSystem();
    if ((local_24 == (int *)0x0) || (iVar3 = (**(code **)(*local_24 + 8))(local_24), iVar3 < 5)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      std::__cxx11::ostringstream::ostringstream(aoStack_310);
      std::operator<<((ostream *)aoStack_310,
                      "Date header was not found in the response, can\'t attempt to detect clock skew"
                     );
      (**(code **)(*local_24 + 0x14))(local_24,5,"AWSClient",aoStack_310);
      std::__cxx11::ostringstream::~ostringstream(aoStack_310);
    }
    return 0;
  }
  local_1c = (int *)Utils::Logging::GetLogSystem();
  if ((local_1c == (int *)0x0) || (iVar3 = (**(code **)(*local_1c + 8))(local_1c), iVar3 < 5)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    std::__cxx11::ostringstream::ostringstream(aoStack_310);
    poVar5 = std::operator<<((ostream *)aoStack_310,"Server time is ");
    Utils::DateTime::ToGmtString_abi_cxx11_(asStack_160,aDStack_230,0);
    poVar5 = std::operator<<(poVar5,asStack_160);
    poVar5 = std::operator<<(poVar5,", while client time is ");
    Utils::DateTime::Now(aDStack_130);
    Utils::DateTime::ToGmtString_abi_cxx11_(asStack_148,aDStack_130,0);
    std::operator<<(poVar5,asStack_148);
    std::__cxx11::string::~string(asStack_148);
    std::__cxx11::string::~string(asStack_160);
    (**(code **)(*local_1c + 0x14))(local_1c,5,"AWSClient",aoStack_310);
    std::__cxx11::ostringstream::~ostringstream(aoStack_310);
  }
  Utils::DateTime::Diff((DateTime *)&local_248,aDStack_230);
  bVar2 = std::chrono::operator>=((duration *)&local_248,&DAT_0058bbb0);
  if ((bVar2) || (bVar2 = std::chrono::operator<=((duration *)&local_248,&DAT_0058bbb8), bVar2)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (!bVar2) {
    return 0;
  }
  Utils::DateTime::Now(aDStack_120);
  Utils::DateTime::Diff((DateTime *)&local_328,aDStack_230);
  local_248 = local_328;
  uStack_244 = uStack_324;
  local_20 = (int *)Utils::Logging::GetLogSystem();
  if ((local_20 == (int *)0x0) || (iVar3 = (**(code **)(*local_20 + 8))(local_20), iVar3 < 4)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    std::__cxx11::ostringstream::ostringstream(aoStack_310);
    poVar5 = std::operator<<((ostream *)aoStack_310,"Computed time difference as ");
    lVar11 = std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::count
                       ((duration<long_long,std::ratio<1ll,1000ll>> *)&local_248);
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,lVar11);
    std::operator<<(poVar5," milliseconds. Adjusting signer with the skew.");
    (**(code **)(*local_20 + 0x14))(local_20,4,"AWSClient",aoStack_310);
    std::__cxx11::ostringstream::~ostringstream(aoStack_310);
  }
  (**(code **)(*local_14 + 0x2c))(local_14,&local_248);
  pAVar6 = (AWSError<Aws::Client::CoreErrors> *)
           Utils::
           Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
           ::GetError((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)local_318);
  uVar7 = AWSError<Aws::Client::CoreErrors>::GetErrorType(pAVar6);
  pAVar6 = (AWSError<Aws::Client::CoreErrors> *)
           Utils::
           Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
           ::GetError((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)local_318);
  psVar8 = (string *)AWSError<Aws::Client::CoreErrors>::GetExceptionName_abi_cxx11_(pAVar6);
  std::__cxx11::string::string(asStack_110,psVar8);
  pAVar6 = (AWSError<Aws::Client::CoreErrors> *)
           Utils::
           Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
           ::GetError((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)local_318);
  psVar8 = (string *)AWSError<Aws::Client::CoreErrors>::GetMessage_abi_cxx11_(pAVar6);
  std::__cxx11::string::string(asStack_f8,psVar8);
  AWSError<Aws::Client::CoreErrors>::AWSError
            ((AWSError<Aws::Client::CoreErrors> *)aoStack_310,uVar7,asStack_110,asStack_f8,1);
  std::__cxx11::string::~string(asStack_f8);
  std::__cxx11::string::~string(asStack_110);
  pAVar6 = (AWSError<Aws::Client::CoreErrors> *)
           Utils::
           Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
           ::GetError((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)local_318);
  pmVar9 = (map *)AWSError<Aws::Client::CoreErrors>::GetResponseHeaders_abi_cxx11_(pAVar6);
  AWSError<Aws::Client::CoreErrors>::SetResponseHeaders
            ((AWSError<Aws::Client::CoreErrors> *)aoStack_310,pmVar9);
  pAVar6 = (AWSError<Aws::Client::CoreErrors> *)
           Utils::
           Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
           ::GetError((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)local_318);
  uVar7 = AWSError<Aws::Client::CoreErrors>::GetResponseCode(pAVar6);
  AWSError<Aws::Client::CoreErrors>::SetResponseCode
            ((AWSError<Aws::Client::CoreErrors> *)aoStack_310,uVar7);
  ptVar10 = std::move<Aws::Client::AWSError<Aws::Client::CoreErrors>&>((AWSError *)aoStack_310);
  Utils::
  Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
  Outcome(aOStack_e0,(AWSError *)ptVar10);
  Utils::
  Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
  operator=((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
             *)local_318,(Outcome *)aOStack_e0);
  Utils::
  Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
  ~Outcome(aOStack_e0);
  AWSError<Aws::Client::CoreErrors>::~AWSError((AWSError<Aws::Client::CoreErrors> *)aoStack_310);
  return 1;
}
