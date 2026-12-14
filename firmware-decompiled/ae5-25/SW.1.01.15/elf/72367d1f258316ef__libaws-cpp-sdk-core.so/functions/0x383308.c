// 功能：Defaults::ResolveDefaultModeName 解析 defaults_mode：优先读取 AWS_DEFAULTS_MODE 环境变量，否则使用传入配置值并转小写；auto 时结合移动端标志与环境/区域推断具体模式，最终返回匹配的 defaults 模式名或回退值。
// 名称：ResolveDefaultModeName
// 地址：0x383308
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Defaults::ResolveDefaultModeName(Aws::Client::ClientConfiguration const&,
   std::__cxx11::string, std::__cxx11::string const&, bool, std::__cxx11::string) */

Defaults * __thiscall
Aws::Config::Defaults::ResolveDefaultModeName
          (Defaults *this,ClientConfiguration *param_1,string *param_3,string *param_4,char param_5,
          string *param_6)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  ostream *poVar7;
  ostringstream aoStack_17c [200];
  Internal aIStack_b4 [8];
  Environment aEStack_ac [24];
  StringUtils aSStack_94 [24];
  StringUtils aSStack_7c [24];
  Environment aEStack_64 [24];
  string asStack_4c [24];
  StringUtils aSStack_34 [24];
  int *local_1c;

  iVar4 = std::__cxx11::string::empty();
  if (iVar4 != 0) {
    Environment::GetEnv_abi_cxx11_(aEStack_ac,"AWS_DEFAULTS_MODE");
    std::__cxx11::string::operator=(param_3,(string *)aEStack_ac);
    std::__cxx11::string::~string((string *)aEStack_ac);
  }
  iVar4 = std::__cxx11::string::empty();
  if (iVar4 != 0) {
    std::__cxx11::string::operator=(param_3,param_4);
  }
  pcVar5 = (char *)std::__cxx11::string::c_str();
  Utils::StringUtils::ToLower_abi_cxx11_(aSStack_94,pcVar5);
  bVar2 = std::operator==((string *)aSStack_94,"auto");
  std::__cxx11::string::~string((string *)aSStack_94);
  if (!bVar2) {
    iVar4 = std::__cxx11::string::empty();
    if (iVar4 != 0) {
      std::__cxx11::string::operator=(param_3,"legacy");
      std::__cxx11::string::string((string *)this,param_3);
      return this;
    }
    pcVar5 = (char *)std::__cxx11::string::c_str();
    Utils::StringUtils::ToLower_abi_cxx11_(aSStack_34,pcVar5);
    std::__cxx11::string::operator=(param_3,(string *)aSStack_34);
    std::__cxx11::string::~string((string *)aSStack_34);
    bVar2 = std::operator!=(param_3,"legacy");
    if ((((bVar2) && (bVar2 = std::operator!=(param_3,"standard"), bVar2)) &&
        (bVar2 = std::operator!=(param_3,"in-region"), bVar2)) &&
       ((bVar2 = std::operator!=(param_3,"cross-region"), bVar2 &&
        (bVar2 = std::operator!=(param_3,"mobile"), bVar2)))) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      local_1c = (int *)Utils::Logging::GetLogSystem();
      if ((local_1c == (int *)0x0) || (iVar4 = (**(code **)(*local_1c + 8))(local_1c), iVar4 < 3)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        std::__cxx11::ostringstream::ostringstream(aoStack_17c);
        poVar7 = std::operator<<((ostream *)aoStack_17c,"User specified client configuration: [");
        poVar7 = std::operator<<(poVar7,param_3);
        std::operator<<(poVar7,"] is not found, will use the SDK default legacy one.");
        (**(code **)(*local_1c + 0x14))(local_1c,3,DAT_0067173c,aoStack_17c);
        std::__cxx11::ostringstream::~ostringstream(aoStack_17c);
      }
      std::__cxx11::string::operator=(param_3,"legacy");
    }
    std::__cxx11::string::string((string *)this,param_3);
    return this;
  }
  bVar1 = false;
  bVar2 = false;
  if (param_5 != '\x01') {
    Environment::GetEnv_abi_cxx11_(aEStack_64,"AWS_EC2_METADATA_DISABLED");
    bVar1 = true;
    pcVar5 = (char *)std::__cxx11::string::c_str();
    Utils::StringUtils::ToLower_abi_cxx11_(aSStack_7c,pcVar5);
    bVar2 = true;
    bVar3 = std::operator!=((string *)aSStack_7c,"true");
    if (bVar3) {
      bVar3 = true;
      goto LAB_00383404;
    }
  }
  bVar3 = false;
LAB_00383404:
  if (bVar2) {
    std::__cxx11::string::~string((string *)aSStack_7c);
  }
  if (bVar1) {
    std::__cxx11::string::~string((string *)aEStack_64);
  }
  if (bVar3) {
    Internal::GetEC2MetadataClient(aIStack_b4);
    bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)aIStack_b4);
    if (bVar2) {
      piVar6 = (int *)std::
                      __shared_ptr_access<Aws::Internal::EC2MetadataClient,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Internal::EC2MetadataClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)aIStack_b4);
      (**(code **)(*piVar6 + 0x20))(asStack_4c,piVar6);
      std::__cxx11::string::operator=(param_6,asStack_4c);
      std::__cxx11::string::~string(asStack_4c);
    }
    std::shared_ptr<Aws::Internal::EC2MetadataClient>::~shared_ptr
              ((shared_ptr<Aws::Internal::EC2MetadataClient> *)aIStack_b4);
  }
  pcVar5 = (char *)ResolveAutoClientConfiguration(param_1,param_6);
  std::__cxx11::string::operator=(param_3,pcVar5);
  std::__cxx11::string::string((string *)this,param_3);
  return this;
}
