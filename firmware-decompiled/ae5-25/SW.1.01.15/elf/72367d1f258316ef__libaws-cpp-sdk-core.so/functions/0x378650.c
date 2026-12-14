// 功能：AWSAuthV4Signer 的 ComputeHash 实现：计算给定载荷的摘要；按配置选择 SHA256 或使用 UNSIGNED-PAYLOAD 等预计算值。
// 名称：ComputeHash
// 地址：0x378650
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthV4Signer::ComputeHash(std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string const&, std::__cxx11::string const&) const */

AWSAuthV4Signer * __thiscall
Aws::Client::AWSAuthV4Signer::ComputeHash
          (AWSAuthV4Signer *this,string *param_1,string *param_2,string *param_3,string *param_4)

{
  bool bVar1;
  char *pcVar2;
  char cVar3;
  int *piVar4;
  uchar *puVar5;
  uint uVar6;
  int iVar7;
  ostream *poVar8;
  Array *pAVar9;
  size_t sVar10;
  code *pcVar11;
  ostringstream aoStack_1c0 [200];
  Array<unsigned_char> aAStack_f8 [12];
  Array<unsigned_char> aAStack_ec [12];
  Array<unsigned_char> aAStack_e0 [12];
  Outcome<Aws::Utils::Array<unsigned_char>,bool> aOStack_d4 [20];
  string asStack_c0 [24];
  allocator aaStack_a8 [4];
  Array<unsigned_char> aAStack_a4 [12];
  Array<unsigned_char> aAStack_98 [12];
  Outcome aOStack_8c [20];
  Array<unsigned_char> aAStack_78 [12];
  Outcome aOStack_6c [20];
  Array<unsigned_char> aAStack_58 [12];
  Outcome aOStack_4c [20];
  Array<unsigned_char> aAStack_38 [12];
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  pcVar2 = Auth::AWSAuthHelper::SIGNING_KEY;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_c0,pcVar2,aaStack_a8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_a8);
  std::__cxx11::string::append(asStack_c0);
  piVar4 = (int *)std::
                  unique_ptr<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>
                  ::operator->((unique_ptr<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>
                                *)(param_1 + 0x54));
  pcVar11 = *(code **)(*piVar4 + 8);
  puVar5 = (uchar *)std::__cxx11::string::c_str();
  uVar6 = std::__cxx11::string::length();
  Utils::Array<unsigned_char>::Array(aAStack_a4,puVar5,uVar6);
  puVar5 = (uchar *)std::__cxx11::string::c_str();
  uVar6 = std::__cxx11::string::length();
  Utils::Array<unsigned_char>::Array(aAStack_98,puVar5,uVar6);
  (*pcVar11)(aOStack_d4,piVar4,aAStack_a4,aAStack_98);
  Utils::Array<unsigned_char>::~Array(aAStack_98);
  Utils::Array<unsigned_char>::~Array(aAStack_a4);
  cVar3 = Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::IsSuccess(aOStack_d4);
  if (cVar3 == '\x01') {
    pAVar9 = (Array *)Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult(aOStack_d4);
    Utils::Array<unsigned_char>::Array(aAStack_e0,pAVar9);
    piVar4 = (int *)std::
                    unique_ptr<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>
                    ::operator->((unique_ptr<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>
                                  *)(param_1 + 0x54));
    pcVar11 = *(code **)(*piVar4 + 8);
    puVar5 = (uchar *)std::__cxx11::string::c_str();
    uVar6 = std::__cxx11::string::length();
    Utils::Array<unsigned_char>::Array(aAStack_78,puVar5,uVar6);
    (*pcVar11)(aOStack_8c,piVar4,aAStack_78,aAStack_e0);
    Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::operator=(aOStack_d4,aOStack_8c);
    Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome
              ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aOStack_8c);
    Utils::Array<unsigned_char>::~Array(aAStack_78);
    cVar3 = Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::IsSuccess(aOStack_d4);
    if (cVar3 == '\x01') {
      pAVar9 = (Array *)Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult(aOStack_d4)
      ;
      Utils::Array<unsigned_char>::Array(aAStack_ec,pAVar9);
      piVar4 = (int *)std::
                      unique_ptr<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>
                      ::operator->((unique_ptr<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>
                                    *)(param_1 + 0x54));
      pcVar11 = *(code **)(*piVar4 + 8);
      puVar5 = (uchar *)std::__cxx11::string::c_str();
      uVar6 = std::__cxx11::string::length();
      Utils::Array<unsigned_char>::Array(aAStack_58,puVar5,uVar6);
      (*pcVar11)(aOStack_6c,piVar4,aAStack_58,aAStack_ec);
      Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::operator=(aOStack_d4,aOStack_6c);
      Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome
                ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aOStack_6c);
      Utils::Array<unsigned_char>::~Array(aAStack_58);
      cVar3 = Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::IsSuccess(aOStack_d4);
      if (cVar3 == '\x01') {
        pAVar9 = (Array *)Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult
                                    (aOStack_d4);
        Utils::Array<unsigned_char>::Array(aAStack_f8,pAVar9);
        piVar4 = (int *)std::
                        unique_ptr<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>
                        ::operator->((unique_ptr<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>
                                      *)(param_1 + 0x54));
        puVar5 = Auth::AWSAuthHelper::AWS4_REQUEST;
        pcVar11 = *(code **)(*piVar4 + 8);
        sVar10 = strlen((char *)Auth::AWSAuthHelper::AWS4_REQUEST);
        Utils::Array<unsigned_char>::Array(aAStack_38,puVar5,sVar10);
        (*pcVar11)(aOStack_4c,piVar4,aAStack_38,aAStack_f8);
        Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::operator=(aOStack_d4,aOStack_4c);
        Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome
                  ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aOStack_4c);
        Utils::Array<unsigned_char>::~Array(aAStack_38);
        cVar3 = Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::IsSuccess(aOStack_d4);
        if (cVar3 == '\x01') {
          pAVar9 = (Array *)Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult
                                      (aOStack_d4);
          Utils::Array<unsigned_char>::Array((Array<unsigned_char> *)this,pAVar9);
        }
        else {
          local_1c = (int *)Utils::Logging::GetLogSystem();
          if ((local_1c == (int *)0x0) ||
             (iVar7 = (**(code **)(*local_1c + 8))(local_1c), iVar7 < 2)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (bVar1) {
            std::__cxx11::ostringstream::ostringstream(aoStack_1c0);
            std::operator<<((ostream *)aoStack_1c0,"Unable to HMAC (SHA256) request string");
            (**(code **)(*local_1c + 0x14))(local_1c,2,"AWSAuthV4Signer",aoStack_1c0);
            std::__cxx11::ostringstream::~ostringstream(aoStack_1c0);
          }
          local_20 = (int *)Utils::Logging::GetLogSystem();
          if ((local_20 == (int *)0x0) ||
             (iVar7 = (**(code **)(*local_20 + 8))(local_20), iVar7 < 5)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (bVar1) {
            std::__cxx11::ostringstream::ostringstream(aoStack_1c0);
            poVar8 = std::operator<<((ostream *)aoStack_1c0,"The request string is: \"");
            poVar8 = std::operator<<(poVar8,(char *)Auth::AWSAuthHelper::AWS4_REQUEST);
            std::operator<<(poVar8,"\"");
            (**(code **)(*local_20 + 0x14))(local_20,5,"AWSAuthV4Signer",aoStack_1c0);
            std::__cxx11::ostringstream::~ostringstream(aoStack_1c0);
          }
          Utils::Array<unsigned_char>::Array((Array<unsigned_char> *)this,0);
        }
        Utils::Array<unsigned_char>::~Array(aAStack_f8);
      }
      else {
        local_24 = (int *)Utils::Logging::GetLogSystem();
        if ((local_24 == (int *)0x0) || (iVar7 = (**(code **)(*local_24 + 8))(local_24), iVar7 < 2))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_1c0);
          poVar8 = std::operator<<((ostream *)aoStack_1c0,
                                   "Failed to HMAC (SHA256) service string \"");
          poVar8 = std::operator<<(poVar8,param_1 + 0x20);
          std::operator<<(poVar8,"\"");
          (**(code **)(*local_24 + 0x14))(local_24,2,"AWSAuthV4Signer",aoStack_1c0);
          std::__cxx11::ostringstream::~ostringstream(aoStack_1c0);
        }
        Utils::Array<unsigned_char>::Array((Array<unsigned_char> *)this,0);
      }
      Utils::Array<unsigned_char>::~Array(aAStack_ec);
    }
    else {
      local_28 = (int *)Utils::Logging::GetLogSystem();
      if ((local_28 == (int *)0x0) || (iVar7 = (**(code **)(*local_28 + 8))(local_28), iVar7 < 2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_1c0);
        poVar8 = std::operator<<((ostream *)aoStack_1c0,"Failed to HMAC (SHA256) region string \"");
        poVar8 = std::operator<<(poVar8,param_4);
        std::operator<<(poVar8,"\"");
        (**(code **)(*local_28 + 0x14))(local_28,2,"AWSAuthV4Signer",aoStack_1c0);
        std::__cxx11::ostringstream::~ostringstream(aoStack_1c0);
      }
      Utils::Array<unsigned_char>::Array((Array<unsigned_char> *)this,0);
    }
    Utils::Array<unsigned_char>::~Array(aAStack_e0);
  }
  else {
    local_2c = (int *)Utils::Logging::GetLogSystem();
    if ((local_2c == (int *)0x0) || (iVar7 = (**(code **)(*local_2c + 8))(local_2c), iVar7 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_1c0);
      poVar8 = std::operator<<((ostream *)aoStack_1c0,"Failed to HMAC (SHA256) date string \"");
      poVar8 = std::operator<<(poVar8,param_3);
      std::operator<<(poVar8,"\"");
      (**(code **)(*local_2c + 0x14))(local_2c,2,"AWSAuthV4Signer",aoStack_1c0);
      std::__cxx11::ostringstream::~ostringstream(aoStack_1c0);
    }
    Utils::Array<unsigned_char>::Array((Array<unsigned_char> *)this,0);
  }
  Utils::Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome(aOStack_d4);
  std::__cxx11::string::~string(asStack_c0);
  return this;
}
