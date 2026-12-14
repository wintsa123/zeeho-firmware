// 功能：AWSAuthV4Signer 的 GenerateSignature 实现：基于待签字符串和派生密钥计算签名，返回签名结果或计算状态。（参数：std::__cxx11::string const&, Aws::Utils::Array<unsigned char> const& const）
// 名称：GenerateSignature
// 地址：0x377ef4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthV4Signer::GenerateSignature(std::__cxx11::string const&,
   Aws::Utils::Array<unsigned char> const&) const */

string * Aws::Client::AWSAuthV4Signer::GenerateSignature(string *param_1,Array *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ostream *poVar4;
  int *piVar5;
  uchar *puVar6;
  uint uVar7;
  Array *pAVar8;
  string *in_r2;
  undefined4 in_r3;
  code *pcVar9;
  ostringstream aoStack_204 [200];
  HashingUtils aHStack_13c [24];
  Array<unsigned_char> aAStack_124 [12];
  Outcome<Aws::Utils::Array<unsigned_char>,bool> aOStack_118 [20];
  stringstream asStack_104 [208];
  Array<unsigned_char> aAStack_34 [12];
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  local_1c = (int *)Utils::Logging::GetLogSystem();
  if ((local_1c == (int *)0x0) || (iVar3 = (**(code **)(*local_1c + 8))(local_1c), iVar3 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_204);
    poVar4 = std::operator<<((ostream *)aoStack_204,"Final String to sign: ");
    std::operator<<(poVar4,in_r2);
    (**(code **)(*local_1c + 0x14))(local_1c,5,"AWSAuthV4Signer",aoStack_204);
    std::__cxx11::ostringstream::~ostringstream(aoStack_204);
  }
  std::__cxx11::stringstream::stringstream(asStack_104);
  piVar5 = (int *)std::
                  unique_ptr<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>
                  ::operator->((unique_ptr<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>
                                *)(param_2 + 0x54));
  pcVar9 = *(code **)(*piVar5 + 8);
  puVar6 = (uchar *)std::__cxx11::string::c_str();
  uVar7 = std::__cxx11::string::length();
  Utils::Array<unsigned_char>::Array(aAStack_34,puVar6,uVar7);
  (*pcVar9)(aOStack_118,piVar5,aAStack_34,in_r3);
  Utils::Array<unsigned_char>::~Array(aAStack_34);
  cVar2 = Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::IsSuccess(aOStack_118);
  if (cVar2 == '\x01') {
    pAVar8 = (Array *)Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult(aOStack_118);
    Utils::Array<unsigned_char>::Array(aAStack_124,pAVar8);
    Utils::HashingUtils::HexEncode_abi_cxx11_(aHStack_13c,(Array *)aAStack_124);
    local_20 = (int *)Utils::Logging::GetLogSystem();
    if ((local_20 == (int *)0x0) || (iVar3 = (**(code **)(*local_20 + 8))(local_20), iVar3 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_204);
      poVar4 = std::operator<<((ostream *)aoStack_204,"Final computed signing hash: ");
      std::operator<<(poVar4,(string *)aHStack_13c);
      (**(code **)(*local_20 + 0x14))(local_20,5,"AWSAuthV4Signer",aoStack_204);
      std::__cxx11::ostringstream::~ostringstream(aoStack_204);
    }
    std::__cxx11::string::string(param_1,(string *)aHStack_13c);
    std::__cxx11::string::~string((string *)aHStack_13c);
    Utils::Array<unsigned_char>::~Array(aAStack_124);
  }
  else {
    local_24 = (int *)Utils::Logging::GetLogSystem();
    if ((local_24 == (int *)0x0) || (iVar3 = (**(code **)(*local_24 + 8))(local_24), iVar3 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_204);
      std::operator<<((ostream *)aoStack_204,"Unable to hmac (sha256) final string");
      (**(code **)(*local_24 + 0x14))(local_24,2,"AWSAuthV4Signer",aoStack_204);
      std::__cxx11::ostringstream::~ostringstream(aoStack_204);
    }
    local_28 = (int *)Utils::Logging::GetLogSystem();
    if ((local_28 == (int *)0x0) || (iVar3 = (**(code **)(*local_28 + 8))(local_28), iVar3 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_204);
      poVar4 = std::operator<<((ostream *)aoStack_204,"The final string is: \"");
      poVar4 = std::operator<<(poVar4,in_r2);
      std::operator<<(poVar4,"\"");
      (**(code **)(*local_28 + 0x14))(local_28,5,"AWSAuthV4Signer",aoStack_204);
      std::__cxx11::ostringstream::~ostringstream(aoStack_204);
    }
    std::__cxx11::string::string(param_1);
  }
  Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome(aOStack_118);
  std::__cxx11::stringstream::~stringstream(asStack_104);
  return param_1;
}
