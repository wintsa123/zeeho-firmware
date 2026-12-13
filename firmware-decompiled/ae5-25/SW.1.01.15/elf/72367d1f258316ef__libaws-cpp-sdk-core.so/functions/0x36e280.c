// 功能：构造 GeneralHTTPCredentialsProvider 对象。
// 名称：GeneralHTTPCredentialsProvider
// 地址：0x36e280
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::GeneralHTTPCredentialsProvider::GeneralHTTPCredentialsProvider(std::__cxx11::string
   const&, std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&,
   long, std::function<bool (std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string)>) */

GeneralHTTPCredentialsProvider * __thiscall
Aws::Auth::GeneralHTTPCredentialsProvider::GeneralHTTPCredentialsProvider
          (GeneralHTTPCredentialsProvider *this,undefined4 param_1,undefined4 param_2,
          string *param_3,string *param_4,long param_5,
          function<bool(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
          *param_7)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ostream *this_00;
  ostringstream aoStack_114 [200];
  string asStack_4c [24];
  Aws aAStack_34 [8];
  char *local_2c;
  char *local_28;
  Aws aAStack_24 [8];
  char *local_1c;
  char *local_18;
  int *local_14;

  AWSCredentialsProvider::AWSCredentialsProvider((AWSCredentialsProvider *)this);
  *(undefined ***)this = &PTR__GeneralHTTPCredentialsProvider_0065ed2c;
  std::shared_ptr<Aws::Internal::ECSCredentialsClient>::shared_ptr
            ((shared_ptr<Aws::Internal::ECSCredentialsClient> *)(this + 0xd8));
  std::__cxx11::string::string((string *)(this + 0xe0),param_4);
  *(long *)(this + 0xf8) = param_5;
  AWSCredentials::AWSCredentials((AWSCredentials *)(this + 0x100));
  std::__cxx11::string::string(asStack_4c,param_3);
  iVar3 = std::
          function<bool(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
          ::operator()(param_7,param_1,param_2,asStack_4c);
  std::__cxx11::string::~string(asStack_4c);
  if (iVar3 != 0) {
    local_14 = (int *)Utils::Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar3 = (**(code **)(*local_14 + 8))(local_14), iVar3 < 4)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_114);
      this_00 = std::operator<<((ostream *)aoStack_114,
                                "Creating GeneralHTTPCredentialsProvider with refresh rate ");
      std::ostream::operator<<(this_00,param_5);
      (**(code **)(*local_14 + 0x14))(local_14,4,"GeneralHTTPCredentialsProvider",aoStack_114);
      std::__cxx11::ostringstream::~ostringstream(aoStack_114);
    }
    cVar2 = std::__cxx11::string::empty();
    if (cVar2 == '\x01') {
      cVar2 = std::__cxx11::string::empty();
      if (cVar2 != '\x01') {
        local_1c = (char *)std::__cxx11::string::c_str();
        local_18 = (char *)std::__cxx11::string::c_str();
        MakeShared<Aws::Internal::ECSCredentialsClient,char_const(&)[1],char_const*,char_const*>
                  (aAStack_24,"GeneralHTTPCredentialsProvider","",&local_1c,&local_18);
        std::shared_ptr<Aws::Internal::ECSCredentialsClient>::operator=
                  ((shared_ptr<Aws::Internal::ECSCredentialsClient> *)(this + 0xd8),
                   (shared_ptr *)aAStack_24);
        std::shared_ptr<Aws::Internal::ECSCredentialsClient>::~shared_ptr
                  ((shared_ptr<Aws::Internal::ECSCredentialsClient> *)aAStack_24);
      }
    }
    else {
      local_2c = (char *)std::__cxx11::string::c_str();
      local_28 = (char *)std::__cxx11::string::c_str();
      MakeShared<Aws::Internal::ECSCredentialsClient,char_const*,char_const(&)[14],char_const*>
                (aAStack_34,"GeneralHTTPCredentialsProvider",&local_2c,"169.254.170.2",&local_28);
      std::shared_ptr<Aws::Internal::ECSCredentialsClient>::operator=
                ((shared_ptr<Aws::Internal::ECSCredentialsClient> *)(this + 0xd8),
                 (shared_ptr *)aAStack_34);
      std::shared_ptr<Aws::Internal::ECSCredentialsClient>::~shared_ptr
                ((shared_ptr<Aws::Internal::ECSCredentialsClient> *)aAStack_34);
    }
  }
  return this;
}
