// 功能：构造 DefaultAuthSignerProvider 对象。
// 名称：DefaultAuthSignerProvider
// 地址：0x372888
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::DefaultAuthSignerProvider::DefaultAuthSignerProvider(std::shared_ptr<Aws::Auth::AWSCredentialsProvider>
   const&, std::__cxx11::string const&, std::__cxx11::string const&,
   Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy, bool) */

DefaultAuthSignerProvider * __thiscall
Aws::Auth::DefaultAuthSignerProvider::DefaultAuthSignerProvider
          (DefaultAuthSignerProvider *this,shared_ptr *param_1,undefined4 param_3_00,string *param_3
          ,PayloadSigningPolicy param_5,bool param_6)

{
  undefined1 uStack00000000;
  Aws aAStack_44 [8];
  char *local_3c;
  undefined4 local_38;
  Aws aAStack_34 [8];
  char *local_2c;
  undefined4 local_28;
  Aws aAStack_24 [8];
  char *local_1c;
  shared_ptr asStack_18 [12];

  AWSAuthSignerProvider::AWSAuthSignerProvider((AWSAuthSignerProvider *)this);
  *(undefined ***)this = &PTR_GetSigner_0065eb70;
  std::
  vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
  ::vector((vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
            *)(this + 4));
  std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::shared_ptr
            ((shared_ptr<Aws::Auth::AWSCredentialsProvider> *)(this + 0x10),param_1);
  local_3c = (char *)std::__cxx11::string::c_str();
  local_38 = 0;
  MakeShared<Aws::Client::AWSAuthV4Signer,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
            (aAStack_44,"AuthSignerProvider",param_1,&local_3c,param_3,&param_5,&param_6,
             (AWSSigningAlgorithm *)&local_38);
  std::
  vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
  ::emplace_back<std::shared_ptr<Aws::Client::AWSAuthV4Signer>>
            ((vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
              *)(this + 4),(shared_ptr *)aAStack_44);
  std::shared_ptr<Aws::Client::AWSAuthV4Signer>::~shared_ptr
            ((shared_ptr<Aws::Client::AWSAuthV4Signer> *)aAStack_44);
  local_2c = (char *)std::__cxx11::string::c_str();
  local_28 = 1;
  MakeShared<Aws::Client::AWSAuthV4Signer,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
            (aAStack_34,"AuthSignerProvider",param_1,&local_2c,param_3,&param_5,&param_6,
             (AWSSigningAlgorithm *)&local_28);
  std::
  vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
  ::emplace_back<std::shared_ptr<Aws::Client::AWSAuthV4Signer>>
            ((vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
              *)(this + 4),(shared_ptr *)aAStack_34);
  std::shared_ptr<Aws::Client::AWSAuthV4Signer>::~shared_ptr
            ((shared_ptr<Aws::Client::AWSAuthV4Signer> *)aAStack_34);
  local_1c = (char *)std::__cxx11::string::c_str();
  MakeShared<Aws::Client::AWSAuthEventStreamV4Signer,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&>
            (aAStack_24,"AuthSignerProvider",param_1,&local_1c,param_3);
  std::
  vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
  ::emplace_back<std::shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer>>
            ((vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
              *)(this + 4),(shared_ptr *)aAStack_24);
  std::shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer>::~shared_ptr
            ((shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer> *)aAStack_24);
  MakeShared<Aws::Client::AWSNullSigner>((char *)asStack_18);
  std::
  vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
  ::emplace_back<std::shared_ptr<Aws::Client::AWSNullSigner>>
            ((vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
              *)(this + 4),asStack_18);
  std::shared_ptr<Aws::Client::AWSNullSigner>::~shared_ptr
            ((shared_ptr<Aws::Client::AWSNullSigner> *)asStack_18);
  return this;
}
