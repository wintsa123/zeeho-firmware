// 功能：功能未能确认；可见对 Config::GetCachedConfigProfile、Config::Profile::GetCredentialProcess_abi_cxx11_ 的调用。
// 名称：Reload
// 地址：0x36c77a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::ProcessCredentialsProvider::Reload() */

void __thiscall Aws::Auth::ProcessCredentialsProvider::Reload(ProcessCredentialsProvider *this)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  ostringstream aoStack_318 [200];
  string asStack_250 [480];
  Auth aAStack_70 [88];
  int *local_18;
  string *local_14;

  Config::GetCachedConfigProfile(asStack_250);
  local_14 = (string *)Config::Profile::GetCredentialProcess_abi_cxx11_((Profile *)asStack_250);
  iVar2 = std::__cxx11::string::empty();
  if (iVar2 == 0) {
    GetCredentialsFromProcess(aAStack_70,local_14);
    AWSCredentials::operator=((AWSCredentials *)(this + 0xf0),(AWSCredentials *)aAStack_70);
    AWSCredentials::~AWSCredentials((AWSCredentials *)aAStack_70);
  }
  else {
    local_18 = (int *)Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 4)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_318);
      poVar3 = std::operator<<((ostream *)aoStack_318,
                               "Failed to find credential process\'s profile: ");
      std::operator<<(poVar3,(string *)(this + 0xd8));
      (**(code **)(*local_18 + 0x14))(local_18,4,"ProcessCredentialsProvider",aoStack_318);
      std::__cxx11::ostringstream::~ostringstream(aoStack_318);
    }
  }
  Config::Profile::~Profile((Profile *)asStack_250);
  return;
}
