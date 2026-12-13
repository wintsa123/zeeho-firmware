// 功能：构造 AWSAuthV4Signer 对象。
// 名称：AWSAuthV4Signer
// 地址：0x375398
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthV4Signer::AWSAuthV4Signer(std::shared_ptr<Aws::Auth::AWSCredentialsProvider>
   const&, char const*, std::__cxx11::string const&,
   Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy, bool, Aws::Auth::AWSSigningAlgorithm) */

AWSAuthV4Signer * __thiscall
Aws::Client::AWSAuthV4Signer::AWSAuthV4Signer
          (AWSAuthV4Signer *this,shared_ptr *param_1,char *param_2,string *param_3,
          undefined4 param_5,AWSAuthV4Signer param_6,undefined4 param_7)

{
  char *pcVar1;
  int *piVar2;
  string *psVar3;
  allocator aaStack_e0 [4];
  string *local_dc;
  undefined4 local_d8;
  string asStack_d4 [24];
  string asStack_bc [24];
  allocator aaStack_a4 [4];
  allocator aaStack_a0 [4];
  undefined1 auStack_9c [4];
  allocator<std::__cxx11::string> aaStack_98 [4];
  AWSAuthV4Signer aAStack_94 [12];
  AWSCredentials aAStack_88 [88];
  string asStack_30 [28];

  AWSAuthSigner::AWSAuthSigner((AWSAuthSigner *)this);
  *(undefined ***)this = &PTR__AWSAuthV4Signer_0065eb8c;
  this[0x10] = (AWSAuthV4Signer)0x1;
  *(undefined4 *)(this + 0x14) = param_7;
  std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::shared_ptr
            ((shared_ptr<Aws::Auth::AWSCredentialsProvider> *)(this + 0x18),param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 0x20),param_2,aaStack_e0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_e0);
  std::__cxx11::string::string((string *)(this + 0x38),param_3);
  MakeUnique<Aws::Utils::Crypto::Sha256>((Aws *)(this + 0x50),"AWSAuthV4Signer");
  MakeUnique<Aws::Utils::Crypto::Sha256HMAC>((Aws *)(this + 0x54),"AWSAuthV4Signer");
  pcVar1 = DAT_006716bc;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_d4,pcVar1,aaStack_a4);
  pcVar1 = Auth::AWSAuthHelper::X_AMZN_TRACE_ID;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_bc,pcVar1,aaStack_a0);
  local_dc = asStack_d4;
  local_d8 = 2;
  std::allocator<std::__cxx11::string>::allocator(aaStack_98);
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  set((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
       *)(this + 0x58),local_dc,local_d8,auStack_9c,aaStack_98);
  std::allocator<std::__cxx11::string>::~allocator(aaStack_98);
  psVar3 = (string *)aaStack_a4;
  while (psVar3 != asStack_d4) {
    psVar3 = psVar3 + -0x18;
    std::__cxx11::string::~string(psVar3);
  }
  std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_a4);
  Utils::Array<unsigned_char>::Array((Array<unsigned_char> *)(this + 0x70),0);
  std::__cxx11::string::string((string *)(this + 0x7c));
  std::__cxx11::string::string((string *)(this + 0x94));
  Utils::Threading::ReaderWriterLock::ReaderWriterLock((ReaderWriterLock *)(this + 0xb0));
  *(undefined4 *)(this + 0x178) = param_5;
  this[0x17c] = param_6;
  piVar2 = (int *)std::
                  __shared_ptr_access<Aws::Auth::AWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Auth::AWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)param_1);
  (**(code **)(*piVar2 + 8))(aAStack_88,piVar2);
  psVar3 = (string *)Auth::AWSCredentials::GetAWSSecretKey_abi_cxx11_(aAStack_88);
  Utils::DateTime::CalculateGmtTimestampAsString_abi_cxx11_((char *)asStack_30);
  ComputeHash(aAStack_94,(string *)this,psVar3,asStack_30,param_3);
  Utils::Array<unsigned_char>::~Array((Array<unsigned_char> *)aAStack_94);
  std::__cxx11::string::~string(asStack_30);
  Auth::AWSCredentials::~AWSCredentials(aAStack_88);
  return this;
}
