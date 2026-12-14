// 功能：AWSAuthV4Signer 的 ComputePayloadHash 实现：计算请求负载的 SHA256 十六进制摘要，处理空载荷和流式/未签名载荷标志。
// 名称：ComputePayloadHash[abi:cxx11]
// 地址：0x378218
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthV4Signer::ComputePayloadHash[abi:cxx11](Aws::Http::HttpRequest&) const */

HttpRequest * Aws::Client::AWSAuthV4Signer::ComputePayloadHash_abi_cxx11_(HttpRequest *param_1)

{
  char *pcVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  ostream *poVar5;
  int *piVar6;
  undefined4 uVar7;
  Array *pAVar8;
  int in_r1;
  int *in_r2;
  code *pcVar9;
  ostringstream aoStack_134 [200];
  HashingUtils aHStack_6c [24];
  Array<unsigned_char> aAStack_54 [12];
  Outcome<Aws::Utils::Array<unsigned_char>,bool> aOStack_48 [20];
  allocator aaStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  __shared_ptr *local_14;

  local_14 = (__shared_ptr *)(**(code **)(*in_r2 + 0x20))(in_r2);
  bVar2 = std::__shared_ptr::operator_cast_to_bool(local_14);
  if (bVar2) {
    piVar6 = (int *)std::
                    unique_ptr<Aws::Utils::Crypto::Sha256,Aws::Deleter<Aws::Utils::Crypto::Sha256>>
                    ::operator->((unique_ptr<Aws::Utils::Crypto::Sha256,Aws::Deleter<Aws::Utils::Crypto::Sha256>>
                                  *)(in_r1 + 0x50));
    pcVar9 = *(code **)(*piVar6 + 0xc);
    uVar7 = std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator*((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                      local_14);
    (*pcVar9)(aOStack_48,piVar6,uVar7);
    piVar6 = (int *)std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
                    operator->((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)local_14);
    std::ios::clear((int)piVar6 + *(int *)(*piVar6 + -0xc),0);
    uVar7 = std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                       local_14);
    std::fpos<__mbstate_t>::fpos(CONCAT44(&local_30,&local_30));
    std::istream::seekg(uVar7,uStack_24,local_30,uStack_2c,local_28,uStack_24);
    cVar3 = Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::IsSuccess(aOStack_48);
    if (cVar3 == '\x01') {
      pAVar8 = (Array *)Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult(aOStack_48)
      ;
      Utils::Array<unsigned_char>::Array(aAStack_54,pAVar8);
      Utils::HashingUtils::HexEncode_abi_cxx11_(aHStack_6c,(Array *)aAStack_54);
      local_18 = (int *)Utils::Logging::GetLogSystem();
      if ((local_18 == (int *)0x0) || (iVar4 = (**(code **)(*local_18 + 8))(local_18), iVar4 < 5)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        std::__cxx11::ostringstream::ostringstream(aoStack_134);
        poVar5 = std::operator<<((ostream *)aoStack_134,"Calculated sha256 ");
        poVar5 = std::operator<<(poVar5,(string *)aHStack_6c);
        std::operator<<(poVar5," for payload.");
        (**(code **)(*local_18 + 0x14))(local_18,5,"AWSAuthV4Signer",aoStack_134);
        std::__cxx11::ostringstream::~ostringstream(aoStack_134);
      }
      std::__cxx11::string::string((string *)param_1,(string *)aHStack_6c);
      std::__cxx11::string::~string((string *)aHStack_6c);
      Utils::Array<unsigned_char>::~Array(aAStack_54);
    }
    else {
      local_1c = (int *)Utils::Logging::GetLogSystem();
      if ((local_1c == (int *)0x0) || (iVar4 = (**(code **)(*local_1c + 8))(local_1c), iVar4 < 2)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        std::__cxx11::ostringstream::ostringstream(aoStack_134);
        std::operator<<((ostream *)aoStack_134,"Unable to hash (sha256) request body");
        (**(code **)(*local_1c + 0x14))(local_1c,2,"AWSAuthV4Signer",aoStack_134);
        std::__cxx11::ostringstream::~ostringstream(aoStack_134);
      }
      std::__cxx11::string::string((string *)param_1);
    }
    Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome(aOStack_48);
  }
  else {
    local_20 = (int *)Utils::Logging::GetLogSystem();
    if ((local_20 == (int *)0x0) || (iVar4 = (**(code **)(*local_20 + 8))(local_20), iVar4 < 5)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      std::__cxx11::ostringstream::ostringstream(aoStack_134);
      poVar5 = std::operator<<((ostream *)aoStack_134,"Using cached empty string sha256 ");
      poVar5 = std::operator<<(poVar5,DAT_006716c0);
      std::operator<<(poVar5," because payload is empty.");
      (**(code **)(*local_20 + 0x14))(local_20,5,"AWSAuthV4Signer",aoStack_134);
      std::__cxx11::ostringstream::~ostringstream(aoStack_134);
    }
    pcVar1 = DAT_006716c0;
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)param_1,pcVar1,aaStack_34);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
  }
  return param_1;
}
