// 功能：功能未能确认；可见对 Aws::Http::HttpClient::ContinueRequest、Aws::Http::HttpClient::IsRequestProcessingEnabled 的调用。
// 名称：FUN_00328ed4
// 地址：0x328ed4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_00328ed4(void *param_1,int param_2,int param_3,undefined4 *param_4,char param_5)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  string *psVar4;
  char *pcVar5;
  int *piVar6;
  void *pvVar7;
  size_t __n;
  ostream *poVar8;
  stringstream asStack_18c [8];
  ostream aoStack_184 [200];
  StringUtils aSStack_bc [24];
  StringUtils aSStack_a4 [24];
  Array aAStack_8c [24];
  Outcome<Aws::Utils::Array<unsigned_char>,bool> aOStack_74 [20];
  string asStack_60 [24];
  string asStack_48 [24];
  HttpRequest *local_30;
  char local_29;
  shared_ptr *local_28;
  HttpRequest *local_24;
  HttpClient *local_20;
  undefined4 *local_1c;
  uint local_18;
  uint local_14;

  if (param_4 == (undefined4 *)0x0) {
    return 0;
  }
  local_20 = (HttpClient *)*param_4;
  local_1c = param_4;
  cVar1 = Aws::Http::HttpClient::ContinueRequest(local_20,(HttpRequest *)param_4[3]);
  if ((cVar1 == '\x01') &&
     (cVar1 = Aws::Http::HttpClient::IsRequestProcessingEnabled(local_20), cVar1 == '\x01')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    return 0x10000000;
  }
  local_24 = (HttpRequest *)local_1c[3];
  local_28 = (shared_ptr *)(**(code **)(*(int *)local_24 + 0x20))(local_24);
  local_14 = param_3 * param_2;
  iVar3 = (**(code **)(*(int *)local_24 + 0x24))(local_24,"content-encoding");
  if (iVar3 == 0) {
LAB_00328fd6:
    local_29 = '\0';
  }
  else {
    psVar4 = (string *)(**(code **)(*(int *)local_24 + 0xc))(local_24,"content-encoding");
    bVar2 = std::operator==(psVar4,"aws-chunked");
    if (!bVar2) goto LAB_00328fd6;
    local_29 = '\x01';
  }
  if (local_29 != '\0') {
    Aws::Utils::StringUtils::ToHexString<unsigned_int,void>(aSStack_a4,local_14);
    iVar3 = std::__cxx11::string::size();
    local_14 = local_14 - (iVar3 + 4);
    std::__cxx11::string::~string((string *)aSStack_a4);
  }
  bVar2 = std::operator!=(local_28,(_func_decltype_nullptr *)0x0);
  if ((bVar2) && (local_14 != 0)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (!bVar2) {
    return 0;
  }
  local_18 = 0;
  if (param_5 == '\0') {
    pcVar5 = (char *)std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)local_28);
    std::istream::read(pcVar5,(int)param_1);
    std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
              ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)local_28
              );
    local_18 = std::istream::gcount();
    goto LAB_0032911a;
  }
  std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)local_28);
  cVar1 = std::ios::eof();
  if (cVar1 == '\x01') {
LAB_00329086:
    bVar2 = false;
  }
  else {
    std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
              ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)local_28
              );
    iVar3 = std::istream::peek();
    if (iVar3 == -1) goto LAB_00329086;
    bVar2 = true;
  }
  if (bVar2) {
    pcVar5 = (char *)std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)local_28);
    local_18 = std::istream::readsome(pcVar5,(int)param_1);
  }
  if (local_18 == 0) {
    std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
              ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)local_28
              );
    cVar1 = std::ios::eof();
    if (cVar1 == '\x01') goto LAB_003290dc;
    bVar2 = true;
  }
  else {
LAB_003290dc:
    bVar2 = false;
  }
  if (bVar2) {
    return 0x10000001;
  }
LAB_0032911a:
  if (local_29 != '\0') {
    if (local_18 == 0) {
      if (*(char *)(local_1c + 4) != '\x01') {
        std::__cxx11::stringstream::stringstream(asStack_18c);
        std::operator<<(aoStack_184,"0\r\n");
        iVar3 = Aws::Http::HttpRequest::GetRequestHash_abi_cxx11_(local_24);
        bVar2 = std::operator!=((shared_ptr *)(iVar3 + 0x18),(_func_decltype_nullptr *)0x0);
        if (bVar2) {
          poVar8 = std::operator<<(aoStack_184,"x-amz-checksum-");
          psVar4 = (string *)Aws::Http::HttpRequest::GetRequestHash_abi_cxx11_(local_24);
          poVar8 = std::operator<<(poVar8,psVar4);
          poVar8 = std::operator<<(poVar8,":");
          iVar3 = Aws::Http::HttpRequest::GetRequestHash_abi_cxx11_(local_24);
          piVar6 = (int *)std::
                          __shared_ptr_access<Aws::Utils::Crypto::Hash,(__gnu_cxx::_Lock_policy)2,false,false>
                          ::operator->((__shared_ptr_access<Aws::Utils::Crypto::Hash,(__gnu_cxx::_Lock_policy)2,false,false>
                                        *)(iVar3 + 0x18));
          (**(code **)(*piVar6 + 0x14))(aOStack_74,piVar6);
          Aws::Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult(aOStack_74);
          Aws::Utils::HashingUtils::Base64Encode_abi_cxx11_(aAStack_8c);
          poVar8 = std::operator<<(poVar8,(string *)aAStack_8c);
          std::operator<<(poVar8,"\r\n");
          std::__cxx11::string::~string((string *)aAStack_8c);
          Aws::Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome(aOStack_74);
        }
        std::operator<<(aoStack_184,"\r\n");
        std::__cxx11::stringstream::str();
        local_18 = std::__cxx11::string::size();
        std::__cxx11::string::~string(asStack_60);
        std::__cxx11::stringstream::str();
        pvVar7 = (void *)std::__cxx11::string::c_str();
        memcpy(param_1,pvVar7,local_18);
        std::__cxx11::string::~string(asStack_48);
        *(undefined1 *)(local_1c + 4) = 1;
        std::__cxx11::stringstream::~stringstream(asStack_18c);
      }
    }
    else {
      iVar3 = Aws::Http::HttpRequest::GetRequestHash_abi_cxx11_(local_24);
      bVar2 = std::operator!=((shared_ptr *)(iVar3 + 0x18),(_func_decltype_nullptr *)0x0);
      if (bVar2) {
        iVar3 = Aws::Http::HttpRequest::GetRequestHash_abi_cxx11_(local_24);
        piVar6 = (int *)std::
                        __shared_ptr_access<Aws::Utils::Crypto::Hash,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->((__shared_ptr_access<Aws::Utils::Crypto::Hash,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)(iVar3 + 0x18));
        (**(code **)(*piVar6 + 0x10))(piVar6,param_1,local_18);
      }
      Aws::Utils::StringUtils::ToHexString<unsigned_int,void>(aSStack_bc,local_18);
      iVar3 = std::__cxx11::string::size();
      memmove((void *)((int)param_1 + iVar3 + 2),param_1,local_18);
      iVar3 = std::__cxx11::string::size();
      *(undefined2 *)(local_18 + iVar3 + 2 + (int)param_1) = 0xa0d;
      pvVar7 = (void *)std::__cxx11::string::c_str();
      __n = std::__cxx11::string::size();
      memmove(param_1,pvVar7,__n);
      iVar3 = std::__cxx11::string::size();
      *(undefined2 *)((int)param_1 + iVar3) = 0xa0d;
      iVar3 = std::__cxx11::string::size();
      local_18 = iVar3 + 4 + local_18;
      std::__cxx11::string::~string((string *)aSStack_bc);
    }
  }
  local_30 = (HttpRequest *)Aws::Http::HttpRequest::GetDataSentEventHandler(local_24);
  bVar2 = std::function::operator_cast_to_bool((function *)local_30);
  if (bVar2) {
    std::function<void(Aws::Http::HttpRequest_const*,long_long)>::operator()
              (local_30,(ulonglong)local_18);
  }
  if (local_1c[2] != 0) {
    (**(code **)(*(int *)local_1c[2] + 0xc))
              (local_1c[2],*(code **)(*(int *)local_1c[2] + 0xc),local_18,0);
  }
  return local_18;
}
