// 功能：AWSAuthEventStreamV4Signer 的 GenerateSignature 实现：基于待签字符串和派生密钥计算签名，返回签名结果或计算状态。（参数：std::__cxx11::string const&, Aws::Utils::Array<unsigned char> const& const）
// 名称：GenerateSignature
// 地址：0x37450c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthEventStreamV4Signer::GenerateSignature(std::__cxx11::string const&,
   Aws::Utils::Array<unsigned char> const&) const */

AWSAuthEventStreamV4Signer * __thiscall
Aws::Client::AWSAuthEventStreamV4Signer::GenerateSignature
          (AWSAuthEventStreamV4Signer *this,string *param_1,Array *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ostream *poVar4;
  uchar *puVar5;
  uint uVar6;
  Array *pAVar7;
  ostringstream aoStack_1d4 [200];
  Array aAStack_10c [20];
  stringstream asStack_f8 [208];
  Array<unsigned_char> aAStack_28 [12];
  int *local_1c;
  int *local_18;
  int *local_14;

  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar3 = (**(code **)(*local_14 + 8))(local_14), iVar3 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_1d4);
    poVar4 = std::operator<<((ostream *)aoStack_1d4,"Final String to sign: ");
    std::operator<<(poVar4,(string *)param_2);
    (**(code **)(*local_14 + 0x14))(local_14,5,DAT_00671678,aoStack_1d4);
    std::__cxx11::ostringstream::~ostringstream(aoStack_1d4);
  }
  std::__cxx11::stringstream::stringstream(asStack_f8);
  puVar5 = (uchar *)std::__cxx11::string::c_str();
  uVar6 = std::__cxx11::string::length();
  Utils::Array<unsigned_char>::Array(aAStack_28,puVar5,uVar6);
  Utils::Crypto::Sha256HMAC::Calculate(aAStack_10c,(Array *)(param_1 + 0x4c));
  Utils::Array<unsigned_char>::~Array(aAStack_28);
  cVar2 = Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::IsSuccess
                    ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aAStack_10c);
  if (cVar2 == '\x01') {
    pAVar7 = (Array *)Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult
                                ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aAStack_10c);
    Utils::Array<unsigned_char>::Array((Array<unsigned_char> *)this,pAVar7);
  }
  else {
    local_18 = (int *)Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar3 = (**(code **)(*local_18 + 8))(local_18), iVar3 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_1d4);
      std::operator<<((ostream *)aoStack_1d4,"Unable to hmac (sha256) final string");
      (**(code **)(*local_18 + 0x14))(local_18,2,DAT_00671678,aoStack_1d4);
      std::__cxx11::ostringstream::~ostringstream(aoStack_1d4);
    }
    local_1c = (int *)Utils::Logging::GetLogSystem();
    if ((local_1c == (int *)0x0) || (iVar3 = (**(code **)(*local_1c + 8))(local_1c), iVar3 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_1d4);
      poVar4 = std::operator<<((ostream *)aoStack_1d4,"The final string is: \"");
      poVar4 = std::operator<<(poVar4,(string *)param_2);
      std::operator<<(poVar4,"\"");
      (**(code **)(*local_1c + 0x14))(local_1c,5,DAT_00671678,aoStack_1d4);
      std::__cxx11::ostringstream::~ostringstream(aoStack_1d4);
    }
    Utils::Array<unsigned_char>::Array((Array<unsigned_char> *)this,0);
  }
  Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome
            ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aAStack_10c);
  std::__cxx11::stringstream::~stringstream(asStack_f8);
  return this;
}
