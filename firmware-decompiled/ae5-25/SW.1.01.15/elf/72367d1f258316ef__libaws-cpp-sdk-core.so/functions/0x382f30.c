// 功能：Defaults::ResolveAutoClientConfiguration 依据配置的移动端标志、AWS_EXECUTION_ENV、AWS_REGION/AWS_DEFAULT_REGION 及传入 region 推导 auto 模式的默认区域与配置模式。
// 名称：ResolveAutoClientConfiguration
// 地址：0x382f30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Defaults::ResolveAutoClientConfiguration(Aws::Client::ClientConfiguration const&,
   std::__cxx11::string const&) */

char * Aws::Config::Defaults::ResolveAutoClientConfiguration
                 (ClientConfiguration *param_1,string *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  Environment aEStack_88 [24];
  string asStack_70 [24];
  Environment aEStack_58 [24];
  Environment aEStack_40 [24];
  Environment aEStack_28 [28];

  iVar3 = isMobile();
  if (iVar3 == 0) {
    std::__cxx11::string::string(asStack_70);
    Environment::GetEnv_abi_cxx11_(aEStack_88,"AWS_DEFAULT_REGION");
    Environment::GetEnv_abi_cxx11_(aEStack_58,"AWS_EXECUTION_ENV");
    cVar2 = std::__cxx11::string::empty();
    std::__cxx11::string::~string((string *)aEStack_58);
    if (cVar2 != '\x01') {
      Environment::GetEnv_abi_cxx11_(aEStack_40,"AWS_REGION");
      std::__cxx11::string::operator=(asStack_70,(string *)aEStack_40);
      std::__cxx11::string::~string((string *)aEStack_40);
      iVar3 = std::__cxx11::string::empty();
      if (iVar3 != 0) {
        Environment::GetEnv_abi_cxx11_(aEStack_28,"AWS_DEFAULT_REGION");
        std::__cxx11::string::operator=(asStack_70,(string *)aEStack_28);
        std::__cxx11::string::~string((string *)aEStack_28);
      }
    }
    iVar3 = std::__cxx11::string::empty();
    if (iVar3 != 0) {
      std::__cxx11::string::operator=(asStack_70,param_2);
    }
    cVar2 = std::__cxx11::string::empty();
    if ((cVar2 == '\x01') || (cVar2 = std::__cxx11::string::empty(), cVar2 == '\x01')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      iVar3 = std::operator==(asStack_70,(string *)(param_1 + 0x20));
      if (iVar3 == 0) {
        pcVar4 = "cross-region";
      }
      else {
        pcVar4 = "in-region";
      }
    }
    else {
      pcVar4 = "standard";
    }
    std::__cxx11::string::~string((string *)aEStack_88);
    std::__cxx11::string::~string(asStack_70);
  }
  else {
    pcVar4 = "mobile";
  }
  return pcVar4;
}
