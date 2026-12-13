// 功能：功能未能确认；可见对 std::__shared_ptr::operator_cast_to_bool、Environment::GetEnv_abi_cxx11_ 的调用。
// 名称：InitEC2MetadataClient
// 地址：0x32f7f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::InitEC2MetadataClient() */

void Aws::Internal::InitEC2MetadataClient(void)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  ostream *poVar4;
  ostringstream aoStack_13c [200];
  string asStack_74 [24];
  Environment aEStack_5c [24];
  Environment aEStack_44 [24];
  allocator aaStack_2c [4];
  Aws aAStack_28 [8];
  char *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;

  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)&DAT_0068829c);
  if (!bVar1) {
    Environment::GetEnv_abi_cxx11_(aEStack_5c,"AWS_EC2_METADATA_SERVICE_ENDPOINT");
    iVar2 = std::__cxx11::string::empty();
    if (iVar2 != 0) {
      Environment::GetEnv_abi_cxx11_(aEStack_44,"AWS_EC2_METADATA_SERVICE_ENDPOINT_MODE");
      pcVar3 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_74,pcVar3,aaStack_2c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
      std::__cxx11::string::~string((string *)aEStack_44);
      iVar2 = std::__cxx11::string::length();
      if (iVar2 == 0) {
        std::__cxx11::string::operator=((string *)aEStack_5c,"http://169.254.169.254");
      }
      else {
        iVar2 = std::__cxx11::string::length();
        if (iVar2 == 4) {
          pcVar3 = (char *)std::__cxx11::string::c_str();
          iVar2 = Utils::StringUtils::CaselessCompare(pcVar3,"ipv4");
          if (iVar2 == 0) {
            pcVar3 = (char *)std::__cxx11::string::c_str();
            iVar2 = Utils::StringUtils::CaselessCompare(pcVar3,"ipv6");
            if (iVar2 == 0) {
              local_18 = (int *)Utils::Logging::GetLogSystem();
              if ((local_18 == (int *)0x0) ||
                 (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 2)) {
                bVar1 = false;
              }
              else {
                bVar1 = true;
              }
              if (bVar1) {
                std::__cxx11::ostringstream::ostringstream(aoStack_13c);
                poVar4 = std::operator<<((ostream *)aoStack_13c,
                                         "AWS_EC2_METADATA_SERVICE_ENDPOINT_MODE can only be set to ipv4 or ipv6, received: "
                                        );
                std::operator<<(poVar4,asStack_74);
                (**(code **)(*local_18 + 0x14))(local_18,2,"EC2MetadataClient",aoStack_13c);
                std::__cxx11::ostringstream::~ostringstream(aoStack_13c);
              }
            }
            else {
              std::__cxx11::string::operator=((string *)aEStack_5c,"http://[fd00:ec2::254]");
            }
          }
          else {
            std::__cxx11::string::operator=((string *)aEStack_5c,"http://169.254.169.254");
          }
        }
        else {
          local_14 = (int *)Utils::Logging::GetLogSystem();
          if ((local_14 == (int *)0x0) ||
             (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 2)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (bVar1) {
            std::__cxx11::ostringstream::ostringstream(aoStack_13c);
            poVar4 = std::operator<<((ostream *)aoStack_13c,
                                     "AWS_EC2_METADATA_SERVICE_ENDPOINT_MODE can only be set to ipv4 or ipv6, received: "
                                    );
            std::operator<<(poVar4,asStack_74);
            (**(code **)(*local_14 + 0x14))(local_14,2,"EC2MetadataClient",aoStack_13c);
            std::__cxx11::ostringstream::~ostringstream(aoStack_13c);
          }
        }
      }
      std::__cxx11::string::~string(asStack_74);
    }
    local_1c = (int *)Utils::Logging::GetLogSystem();
    if ((local_1c == (int *)0x0) || (iVar2 = (**(code **)(*local_1c + 8))(local_1c), iVar2 < 4)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_13c);
      poVar4 = std::operator<<((ostream *)aoStack_13c,"Using IMDS endpoint: ");
      std::operator<<(poVar4,(string *)aEStack_5c);
      (**(code **)(*local_1c + 0x14))(local_1c,4,"EC2MetadataClient",aoStack_13c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_13c);
    }
    local_20 = (char *)std::__cxx11::string::c_str();
    MakeShared<Aws::Internal::EC2MetadataClient,char_const*>
              (aAStack_28,"EC2MetadataClient",&local_20);
    std::shared_ptr<Aws::Internal::EC2MetadataClient>::operator=
              ((shared_ptr<Aws::Internal::EC2MetadataClient> *)&DAT_0068829c,
               (shared_ptr *)aAStack_28);
    std::shared_ptr<Aws::Internal::EC2MetadataClient>::~shared_ptr
              ((shared_ptr<Aws::Internal::EC2MetadataClient> *)aAStack_28);
    std::__cxx11::string::~string((string *)aEStack_5c);
  }
  return;
}
