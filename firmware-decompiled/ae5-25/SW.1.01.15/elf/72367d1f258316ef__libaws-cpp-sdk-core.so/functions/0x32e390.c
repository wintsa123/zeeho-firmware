// 功能：访问 EC2 实例元数据服务获取 IAM 角色名与临时凭据，解析 AccessKeyId/SecretAccessKey/Token 后返回
// 名称：GetDefaultCredentials[abi:cxx11]
// 地址：0x32e390
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::EC2MetadataClient::GetDefaultCredentials[abi:cxx11]() const */

string * Aws::Internal::EC2MetadataClient::GetDefaultCredentials_abi_cxx11_(void)

{
  bool bVar1;
  string *in_r0;
  int iVar2;
  undefined4 uVar3;
  ostream *poVar4;
  string *psVar5;
  char *pcVar6;
  int *in_r1;
  code *pcVar7;
  ostringstream aoStack_26c [200];
  stringstream asStack_1a4 [8];
  ostream aoStack_19c [200];
  StringUtils aSStack_d4 [12];
  StringUtils aSStack_c8 [24];
  string asStack_b0 [24];
  AmazonWebServiceResult<std::__cxx11::string> aAStack_98 [52];
  unique_lock<std::recursive_mutex> auStack_64 [8];
  string asStack_5c [24];
  string asStack_44 [24];
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  int *local_14;

  if ((char)in_r1[0x18] == '\0') {
    if ((char)in_r1[0x2c] == '\0') {
      std::unique_lock<std::recursive_mutex>::unique_lock
                (auStack_64,(recursive_mutex *)(in_r1 + 0x19));
      if ((char)in_r1[0x25] == '\0') {
        local_14 = (int *)Utils::Logging::GetLogSystem();
        if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 6))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_26c);
          poVar4 = std::operator<<((ostream *)aoStack_26c,
                                   "Getting default credentials for ec2 instance from ");
          std::operator<<(poVar4,(string *)(in_r1 + 0x12));
          pcVar7 = *(code **)(*local_14 + 0x14);
          uVar3 = std::__cxx11::string::c_str();
          (*pcVar7)(local_14,6,uVar3,aoStack_26c);
          std::__cxx11::ostringstream::~ostringstream(aoStack_26c);
        }
        pcVar7 = *(code **)(*in_r1 + 0xc);
        uVar3 = std::__cxx11::string::c_str();
        (*pcVar7)(aAStack_98,in_r1,uVar3,"/latest/meta-data/iam/security-credentials",0);
        psVar5 = (string *)AmazonWebServiceResult<std::__cxx11::string>::GetPayload(aAStack_98);
        std::__cxx11::string::string(asStack_b0,psVar5);
        local_18 = AmazonWebServiceResult<std::__cxx11::string>::GetResponseCode(aAStack_98);
        if (local_18 == 0x191) {
          *(undefined1 *)(in_r1 + 0x25) = 1;
          std::__cxx11::string::string(in_r0);
        }
        else {
          std::unique_lock<std::recursive_mutex>::unlock(auStack_64);
          pcVar6 = (char *)std::__cxx11::string::c_str();
          Utils::StringUtils::Trim_abi_cxx11_(aSStack_c8,pcVar6);
          iVar2 = std::__cxx11::string::empty();
          if (iVar2 == 0) {
            Utils::StringUtils::Split(aSStack_d4,(string *)aSStack_c8,'\n');
            local_1c = (int *)Utils::Logging::GetLogSystem();
            if ((local_1c == (int *)0x0) ||
               (iVar2 = (**(code **)(*local_1c + 8))(local_1c), iVar2 < 5)) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            if (bVar1) {
              std::__cxx11::ostringstream::ostringstream(aoStack_26c);
              poVar4 = std::operator<<((ostream *)aoStack_26c,
                                       "Calling EC2MetadataService resource, ");
              poVar4 = std::operator<<(poVar4,"/latest/meta-data/iam/security-credentials");
              poVar4 = std::operator<<(poVar4," returned credential string ");
              std::operator<<(poVar4,(string *)aSStack_c8);
              pcVar7 = *(code **)(*local_1c + 0x14);
              uVar3 = std::__cxx11::string::c_str();
              (*pcVar7)(local_1c,5,uVar3,aoStack_26c);
              std::__cxx11::ostringstream::~ostringstream(aoStack_26c);
            }
            iVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                               aSStack_d4);
            if (iVar2 == 0) {
              local_24 = (int *)Utils::Logging::GetLogSystem();
              if ((local_24 == (int *)0x0) ||
                 (iVar2 = (**(code **)(*local_24 + 8))(local_24), iVar2 < 3)) {
                bVar1 = false;
              }
              else {
                bVar1 = true;
              }
              if (bVar1) {
                std::__cxx11::ostringstream::ostringstream(aoStack_26c);
                std::operator<<((ostream *)aoStack_26c,
                                "Initial call to ec2Metadataservice to get credentials failed");
                pcVar7 = *(code **)(*local_24 + 0x14);
                uVar3 = std::__cxx11::string::c_str();
                (*pcVar7)(local_24,3,uVar3,aoStack_26c);
                std::__cxx11::ostringstream::~ostringstream(aoStack_26c);
              }
              std::__cxx11::string::string(in_r0);
            }
            else {
              std::__cxx11::stringstream::stringstream(asStack_1a4);
              poVar4 = std::operator<<(aoStack_19c,"/latest/meta-data/iam/security-credentials");
              poVar4 = std::operator<<(poVar4,"/");
              psVar5 = (string *)
                       std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
                       operator[]((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>
                                   *)aSStack_d4,0);
              std::operator<<(poVar4,psVar5);
              local_20 = (int *)Utils::Logging::GetLogSystem();
              if ((local_20 == (int *)0x0) ||
                 (iVar2 = (**(code **)(*local_20 + 8))(local_20), iVar2 < 5)) {
                bVar1 = false;
              }
              else {
                bVar1 = true;
              }
              if (bVar1) {
                std::__cxx11::ostringstream::ostringstream(aoStack_26c);
                poVar4 = std::operator<<((ostream *)aoStack_26c,
                                         "Calling EC2MetadataService resource ");
                std::__cxx11::stringstream::str();
                std::operator<<(poVar4,asStack_5c);
                std::__cxx11::string::~string(asStack_5c);
                pcVar7 = *(code **)(*local_20 + 0x14);
                uVar3 = std::__cxx11::string::c_str();
                (*pcVar7)(local_20,5,uVar3,aoStack_26c);
                std::__cxx11::ostringstream::~ostringstream(aoStack_26c);
              }
              pcVar7 = *(code **)(*in_r1 + 0x14);
              std::__cxx11::stringstream::str();
              uVar3 = std::__cxx11::string::c_str();
              (*pcVar7)(in_r0,in_r1,uVar3);
              std::__cxx11::string::~string(asStack_44);
              std::__cxx11::stringstream::~stringstream(asStack_1a4);
            }
            std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
                      ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                       aSStack_d4);
          }
          else {
            std::__cxx11::string::string(in_r0);
          }
          std::__cxx11::string::~string((string *)aSStack_c8);
        }
        std::__cxx11::string::~string(asStack_b0);
        AmazonWebServiceResult<std::__cxx11::string>::~AmazonWebServiceResult(aAStack_98);
      }
      else {
        (**(code **)(*in_r1 + 0x1c))(in_r0,in_r1);
      }
      std::unique_lock<std::recursive_mutex>::~unique_lock(auStack_64);
    }
    else {
      local_28 = (int *)Utils::Logging::GetLogSystem();
      if ((local_28 == (int *)0x0) || (iVar2 = (**(code **)(*local_28 + 8))(local_28), iVar2 < 4)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_26c);
        std::operator<<((ostream *)aoStack_26c,"Attempting to call IMDSv1 Service while disabled");
        pcVar7 = *(code **)(*local_28 + 0x14);
        uVar3 = std::__cxx11::string::c_str();
        (*pcVar7)(local_28,4,uVar3,aoStack_26c);
        std::__cxx11::ostringstream::~ostringstream(aoStack_26c);
      }
      std::__cxx11::string::string(in_r0);
    }
  }
  else {
    local_2c = (int *)Utils::Logging::GetLogSystem();
    if ((local_2c == (int *)0x0) || (iVar2 = (**(code **)(*local_2c + 8))(local_2c), iVar2 < 6)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_26c);
      std::operator<<((ostream *)aoStack_26c,"Skipping call to IMDS Service");
      pcVar7 = *(code **)(*local_2c + 0x14);
      uVar3 = std::__cxx11::string::c_str();
      (*pcVar7)(local_2c,6,uVar3,aoStack_26c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_26c);
    }
    std::__cxx11::string::string(in_r0);
  }
  return in_r0;
}
