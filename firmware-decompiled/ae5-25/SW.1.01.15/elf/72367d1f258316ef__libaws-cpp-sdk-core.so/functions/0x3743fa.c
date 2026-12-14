// 功能：AWSAuthEventStreamV4Signer 的 GenerateSignature 实现：基于待签字符串和派生密钥计算签名，返回签名结果或计算状态。（参数：Aws::Auth::AWSCredentials const&, std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const& const）
// 名称：GenerateSignature
// 地址：0x3743fa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthEventStreamV4Signer::GenerateSignature(Aws::Auth::AWSCredentials const&,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&) const */

AWSAuthEventStreamV4Signer * __thiscall
Aws::Client::AWSAuthEventStreamV4Signer::GenerateSignature
          (AWSAuthEventStreamV4Signer *this,AWSCredentials *param_1,string *param_2,string *param_3,
          string *param_4,string *param_5)

{
  bool bVar1;
  ReaderLockGuard aRStack_28 [8];
  AWSAuthEventStreamV4Signer aAStack_20 [12];
  string *local_14;

  Utils::Threading::ReaderLockGuard::ReaderLockGuard
            (aRStack_28,(ReaderWriterLock *)(param_1 + 0x58));
  local_14 = (string *)Auth::AWSCredentials::GetAWSSecretKey_abi_cxx11_((AWSCredentials *)param_2);
  bVar1 = std::operator!=(local_14,(string *)(param_1 + 0x144));
  if ((bVar1) || (bVar1 = std::operator!=(param_4,(string *)(param_1 + 300)), bVar1)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    Utils::Threading::ReaderLockGuard::UpgradeToWriterLock(aRStack_28);
    bVar1 = std::operator!=((string *)(param_1 + 300),param_4);
    if ((bVar1) || (bVar1 = std::operator!=((string *)(param_1 + 0x144),local_14), bVar1)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      std::__cxx11::string::operator=((string *)(param_1 + 0x144),local_14);
      std::__cxx11::string::operator=((string *)(param_1 + 300),param_4);
      ComputeHash(aAStack_20,(string *)param_1,(string *)(param_1 + 0x144),(string *)(param_1 + 300)
                  ,param_5);
      Utils::Array<unsigned_char>::operator=
                ((Array<unsigned_char> *)(param_1 + 0x120),(Array *)aAStack_20);
      Utils::Array<unsigned_char>::~Array((Array<unsigned_char> *)aAStack_20);
    }
  }
  GenerateSignature(this,(string *)param_1,(Array *)param_3);
  Utils::Threading::ReaderLockGuard::~ReaderLockGuard(aRStack_28);
  return this;
}
