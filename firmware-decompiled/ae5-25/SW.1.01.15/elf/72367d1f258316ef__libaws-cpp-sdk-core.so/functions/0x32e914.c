// 功能：功能未能确认；可见对 unique_lock、std::__cxx11::stringstream::stringstream 的调用。
// 名称：GetDefaultCredentialsSecurely[abi:cxx11]
// 地址：0x32e914
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::EC2MetadataClient::GetDefaultCredentialsSecurely[abi:cxx11]() const */

string * Aws::Internal::EC2MetadataClient::GetDefaultCredentialsSecurely_abi_cxx11_(void)

{
  bool bVar1;
  string *in_r0;
  int iVar2;
  undefined4 uVar3;
  ostream *poVar4;
  int *piVar5;
  HttpRequest *pHVar6;
  string *psVar7;
  char *pcVar8;
  int *in_r1;
  code *pcVar9;
  ostringstream aoStack_3d4 [200];
  Http aHStack_30c [8];
  StringUtils aSStack_304 [12];
  StringUtils aSStack_2f8 [24];
  string asStack_2e0 [24];
  Http aHStack_2c8 [8];
  StringUtils aSStack_2c0 [24];
  string asStack_2a8 [24];
  AmazonWebServiceResult<std::__cxx11::string> aAStack_290 [52];
  Http aHStack_25c [8];
  stringstream asStack_254 [8];
  ostream aoStack_24c [200];
  unique_lock<std::recursive_mutex> auStack_184 [8];
  string asStack_17c [24];
  function<std::iostream*()> afStack_164 [16];
  string asStack_154 [24];
  allocator aaStack_13c [4];
  string asStack_138 [24];
  allocator aaStack_120 [4];
  string asStack_11c [24];
  function<std::iostream*()> afStack_104 [16];
  AmazonWebServiceResult<std::__cxx11::string> aAStack_f4 [52];
  string asStack_c0 [24];
  allocator aaStack_a8 [4];
  string asStack_a4 [24];
  function<std::iostream*()> afStack_8c [16];
  string asStack_7c [24];
  AmazonWebServiceResult<std::__cxx11::string> aAStack_64 [52];
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  if ((char)in_r1[0x18] == '\0') {
    std::unique_lock<std::recursive_mutex>::unique_lock
              (auStack_184,(recursive_mutex *)(in_r1 + 0x19));
    if (((char)in_r1[0x2c] == '\x01') || ((char)in_r1[0x25] == '\x01')) {
      std::__cxx11::stringstream::stringstream(asStack_254);
      poVar4 = std::operator<<(aoStack_24c,(string *)(in_r1 + 0x12));
      std::operator<<(poVar4,"/latest/api/token");
      std::__cxx11::stringstream::str();
      std::function<std::iostream*()>::function<std::iostream*(*)(),void,void>
                (afStack_164,Utils::Stream::DefaultResponseStreamFactoryMethod);
      Http::CreateHttpRequest(aHStack_25c,asStack_17c,3,afStack_164);
      std::function<std::iostream*()>::~function(afStack_164);
      std::__cxx11::string::~string(asStack_17c);
      piVar5 = (int *)std::
                      __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)aHStack_25c);
      pcVar9 = *(code **)(*piVar5 + 0x10);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_154,"21600",aaStack_13c);
      (*pcVar9)(piVar5,"x-aws-ec2-metadata-token-ttl-seconds",asStack_154);
      std::__cxx11::string::~string(asStack_154);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_13c);
      pHVar6 = (HttpRequest *)
               std::
               __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
               operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)aHStack_25c);
      Http::HttpRequest::SetUserAgent(pHVar6,(string *)(in_r1 + 7));
      local_1c = (int *)Utils::Logging::GetLogSystem();
      if ((local_1c == (int *)0x0) || (iVar2 = (**(code **)(*local_1c + 8))(local_1c), iVar2 < 6)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_3d4);
        std::operator<<((ostream *)aoStack_3d4,"Calling EC2MetadataService to get token");
        pcVar9 = *(code **)(*local_1c + 0x14);
        uVar3 = std::__cxx11::string::c_str();
        (*pcVar9)(local_1c,6,uVar3,aoStack_3d4);
        std::__cxx11::ostringstream::~ostringstream(aoStack_3d4);
      }
      (**(code **)(*in_r1 + 0x10))(aAStack_290,in_r1,aHStack_25c);
      psVar7 = (string *)AmazonWebServiceResult<std::__cxx11::string>::GetPayload(aAStack_290);
      std::__cxx11::string::string(asStack_2a8,psVar7);
      pcVar8 = (char *)std::__cxx11::string::c_str();
      Utils::StringUtils::Trim_abi_cxx11_(aSStack_2c0,pcVar8);
      iVar2 = AmazonWebServiceResult<std::__cxx11::string>::GetResponseCode(aAStack_290);
      if (iVar2 == 400) {
        std::__cxx11::string::string(in_r0);
      }
      else {
        if (((char)in_r1[0x2c] == '\x01') ||
           ((iVar2 = AmazonWebServiceResult<std::__cxx11::string>::GetResponseCode(aAStack_290),
            iVar2 == 200 && (iVar2 = std::__cxx11::string::empty(), iVar2 == 0)))) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          *(undefined1 *)(in_r1 + 0x25) = 0;
          local_2c = (int *)Utils::Logging::GetLogSystem();
          if ((local_2c == (int *)0x0) ||
             (iVar2 = (**(code **)(*local_2c + 8))(local_2c), iVar2 < 6)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (bVar1) {
            std::__cxx11::ostringstream::ostringstream(aoStack_3d4);
            std::operator<<((ostream *)aoStack_3d4,
                            "Calling EC2MetadataService to get token failed, falling back to less secure way."
                           );
            pcVar9 = *(code **)(*local_2c + 0x14);
            uVar3 = std::__cxx11::string::c_str();
            (*pcVar9)(local_2c,6,uVar3,aoStack_3d4);
            std::__cxx11::ostringstream::~ostringstream(aoStack_3d4);
          }
          (**(code **)(*in_r1 + 0x18))(in_r0,in_r1);
        }
        else {
          std::__cxx11::string::operator=((string *)(in_r1 + 0x1f),(string *)aSStack_2c0);
          std::unique_lock<std::recursive_mutex>::unlock(auStack_184);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_138,"",aaStack_120);
          std::__cxx11::stringstream::str((string *)asStack_254);
          std::__cxx11::string::~string(asStack_138);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_120);
          poVar4 = std::operator<<(aoStack_24c,(string *)(in_r1 + 0x12));
          std::operator<<(poVar4,"/latest/meta-data/iam/security-credentials");
          std::__cxx11::stringstream::str();
          std::function<std::iostream*()>::function<std::iostream*(*)(),void,void>
                    (afStack_104,Utils::Stream::DefaultResponseStreamFactoryMethod);
          Http::CreateHttpRequest(aHStack_2c8,asStack_11c,0,afStack_104);
          std::function<std::iostream*()>::~function(afStack_104);
          std::__cxx11::string::~string(asStack_11c);
          piVar5 = (int *)std::
                          __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                          ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                        *)aHStack_2c8);
          (**(code **)(*piVar5 + 0x10))(piVar5,"x-aws-ec2-metadata-token",aSStack_2c0);
          pHVar6 = (HttpRequest *)
                   std::
                   __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)aHStack_2c8);
          Http::HttpRequest::SetUserAgent(pHVar6,(string *)(in_r1 + 7));
          (**(code **)(*in_r1 + 0x10))(aAStack_f4,in_r1,aHStack_2c8);
          psVar7 = (string *)AmazonWebServiceResult<std::__cxx11::string>::GetPayload(aAStack_f4);
          std::__cxx11::string::string(asStack_2e0,psVar7);
          AmazonWebServiceResult<std::__cxx11::string>::~AmazonWebServiceResult(aAStack_f4);
          pcVar8 = (char *)std::__cxx11::string::c_str();
          Utils::StringUtils::Trim_abi_cxx11_(aSStack_2f8,pcVar8);
          Utils::StringUtils::Split(aSStack_304,(string *)aSStack_2f8,'\n');
          local_20 = (int *)Utils::Logging::GetLogSystem();
          if ((local_20 == (int *)0x0) ||
             (iVar2 = (**(code **)(*local_20 + 8))(local_20), iVar2 < 5)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (bVar1) {
            std::__cxx11::ostringstream::ostringstream(aoStack_3d4);
            poVar4 = std::operator<<((ostream *)aoStack_3d4,"Calling EC2MetadataService resource, ")
            ;
            poVar4 = std::operator<<(poVar4,"/latest/meta-data/iam/security-credentials");
            poVar4 = std::operator<<(poVar4," with token returned profile string ");
            std::operator<<(poVar4,(string *)aSStack_2f8);
            pcVar9 = *(code **)(*local_20 + 0x14);
            uVar3 = std::__cxx11::string::c_str();
            (*pcVar9)(local_20,5,uVar3,aoStack_3d4);
            std::__cxx11::ostringstream::~ostringstream(aoStack_3d4);
          }
          iVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::empty
                            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                             aSStack_304);
          if (iVar2 == 0) {
            std::allocator<char>::allocator();
            std::__cxx11::string::string(asStack_c0,"",aaStack_a8);
            std::__cxx11::stringstream::str((string *)asStack_254);
            std::__cxx11::string::~string(asStack_c0);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_a8);
            poVar4 = std::operator<<(aoStack_24c,(string *)(in_r1 + 0x12));
            poVar4 = std::operator<<(poVar4,"/latest/meta-data/iam/security-credentials");
            poVar4 = std::operator<<(poVar4,"/");
            psVar7 = (string *)
                     std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
                     operator[]((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *
                                )aSStack_304,0);
            std::operator<<(poVar4,psVar7);
            std::__cxx11::stringstream::str();
            std::function<std::iostream*()>::function<std::iostream*(*)(),void,void>
                      (afStack_8c,Utils::Stream::DefaultResponseStreamFactoryMethod);
            Http::CreateHttpRequest(aHStack_30c,asStack_a4,0,afStack_8c);
            std::function<std::iostream*()>::~function(afStack_8c);
            std::__cxx11::string::~string(asStack_a4);
            piVar5 = (int *)std::
                            __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)aHStack_30c);
            (**(code **)(*piVar5 + 0x10))(piVar5,"x-aws-ec2-metadata-token",aSStack_2c0);
            pHVar6 = (HttpRequest *)
                     std::
                     __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)aHStack_30c);
            Http::HttpRequest::SetUserAgent(pHVar6,(string *)(in_r1 + 7));
            local_24 = (int *)Utils::Logging::GetLogSystem();
            if ((local_24 == (int *)0x0) ||
               (iVar2 = (**(code **)(*local_24 + 8))(local_24), iVar2 < 5)) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            if (bVar1) {
              std::__cxx11::ostringstream::ostringstream(aoStack_3d4);
              poVar4 = std::operator<<((ostream *)aoStack_3d4,"Calling EC2MetadataService resource "
                                      );
              std::__cxx11::stringstream::str();
              poVar4 = std::operator<<(poVar4,asStack_7c);
              std::operator<<(poVar4," with token.");
              std::__cxx11::string::~string(asStack_7c);
              pcVar9 = *(code **)(*local_24 + 0x14);
              uVar3 = std::__cxx11::string::c_str();
              (*pcVar9)(local_24,5,uVar3,aoStack_3d4);
              std::__cxx11::ostringstream::~ostringstream(aoStack_3d4);
            }
            (**(code **)(*in_r1 + 0x10))(aAStack_64,in_r1,aHStack_30c);
            psVar7 = (string *)AmazonWebServiceResult<std::__cxx11::string>::GetPayload(aAStack_64);
            std::__cxx11::string::string(in_r0,psVar7);
            AmazonWebServiceResult<std::__cxx11::string>::~AmazonWebServiceResult(aAStack_64);
            std::shared_ptr<Aws::Http::HttpRequest>::~shared_ptr
                      ((shared_ptr<Aws::Http::HttpRequest> *)aHStack_30c);
          }
          else {
            local_28 = (int *)Utils::Logging::GetLogSystem();
            if ((local_28 == (int *)0x0) ||
               (iVar2 = (**(code **)(*local_28 + 8))(local_28), iVar2 < 3)) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            if (bVar1) {
              std::__cxx11::ostringstream::ostringstream(aoStack_3d4);
              std::operator<<((ostream *)aoStack_3d4,
                              "Calling EC2Metadataservice to get profiles failed");
              pcVar9 = *(code **)(*local_28 + 0x14);
              uVar3 = std::__cxx11::string::c_str();
              (*pcVar9)(local_28,3,uVar3,aoStack_3d4);
              std::__cxx11::ostringstream::~ostringstream(aoStack_3d4);
            }
            std::__cxx11::string::string(in_r0);
          }
          std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
                    ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                     aSStack_304);
          std::__cxx11::string::~string((string *)aSStack_2f8);
          std::__cxx11::string::~string(asStack_2e0);
          std::shared_ptr<Aws::Http::HttpRequest>::~shared_ptr
                    ((shared_ptr<Aws::Http::HttpRequest> *)aHStack_2c8);
        }
      }
      std::__cxx11::string::~string((string *)aSStack_2c0);
      std::__cxx11::string::~string(asStack_2a8);
      AmazonWebServiceResult<std::__cxx11::string>::~AmazonWebServiceResult(aAStack_290);
      std::shared_ptr<Aws::Http::HttpRequest>::~shared_ptr
                ((shared_ptr<Aws::Http::HttpRequest> *)aHStack_25c);
      std::__cxx11::stringstream::~stringstream(asStack_254);
    }
    else {
      (**(code **)(*in_r1 + 0x18))(in_r0,in_r1);
    }
    std::unique_lock<std::recursive_mutex>::~unique_lock(auStack_184);
  }
  else {
    local_30 = (int *)Utils::Logging::GetLogSystem();
    if ((local_30 == (int *)0x0) || (iVar2 = (**(code **)(*local_30 + 8))(local_30), iVar2 < 6)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_3d4);
      std::operator<<((ostream *)aoStack_3d4,"Skipping call to IMDS Service");
      pcVar9 = *(code **)(*local_30 + 0x14);
      uVar3 = std::__cxx11::string::c_str();
      (*pcVar9)(local_30,6,uVar3,aoStack_3d4);
      std::__cxx11::ostringstream::~ostringstream(aoStack_3d4);
    }
    std::__cxx11::string::string(in_r0);
  }
  return in_r0;
}
