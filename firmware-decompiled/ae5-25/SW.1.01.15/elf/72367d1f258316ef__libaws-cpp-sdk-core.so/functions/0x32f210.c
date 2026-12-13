// 功能：功能未能确认；可见对 std::__cxx11::string::empty、Utils::Logging::GetLogSystem 的调用。
// 名称：GetCurrentRegion[abi:cxx11]
// 地址：0x32f210
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::EC2MetadataClient::GetCurrentRegion[abi:cxx11]() const */

string * Aws::Internal::EC2MetadataClient::GetCurrentRegion_abi_cxx11_(void)

{
  char cVar1;
  bool bVar2;
  string *in_r0;
  int iVar3;
  undefined4 uVar4;
  ostream *poVar5;
  int *piVar6;
  HttpRequest *this;
  string *psVar7;
  char *pcVar8;
  byte *pbVar9;
  int *in_r1;
  code *pcVar10;
  ostringstream aoStack_298 [200];
  undefined4 local_1d0;
  undefined4 local_1cc;
  lock_guard<std::recursive_mutex> alStack_1c8 [4];
  string asStack_1c4 [24];
  StringUtils aSStack_1ac [24];
  string asStack_194 [24];
  Http aHStack_17c [8];
  stringstream asStack_174 [8];
  ostream aoStack_16c [200];
  string asStack_a4 [24];
  function<std::iostream*()> afStack_8c [16];
  string asStack_7c [24];
  AmazonWebServiceResult<std::__cxx11::string> aAStack_64 [52];
  int *local_30;
  int *local_2c;
  int *local_28;
  byte local_21;
  StringUtils *local_20;
  int *local_1c;
  int *local_18;
  char local_11;

  if ((char)in_r1[0x18] == '\0') {
    cVar1 = std::__cxx11::string::empty();
    if (cVar1 == '\x01') {
      local_18 = (int *)Utils::Logging::GetLogSystem();
      if ((local_18 == (int *)0x0) || (iVar3 = (**(code **)(*local_18 + 8))(local_18), iVar3 < 6)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        std::__cxx11::ostringstream::ostringstream(aoStack_298);
        std::operator<<((ostream *)aoStack_298,"Getting current region for ec2 instance");
        pcVar10 = *(code **)(*local_18 + 0x14);
        uVar4 = std::__cxx11::string::c_str();
        (*pcVar10)(local_18,6,uVar4,aoStack_298);
        std::__cxx11::ostringstream::~ostringstream(aoStack_298);
      }
      std::__cxx11::stringstream::stringstream(asStack_174);
      poVar5 = std::operator<<(aoStack_16c,(string *)(in_r1 + 0x12));
      std::operator<<(poVar5,"/latest/meta-data/placement/availability-zone");
      std::__cxx11::stringstream::str();
      std::function<std::iostream*()>::function<std::iostream*(*)(),void,void>
                (afStack_8c,Utils::Stream::DefaultResponseStreamFactoryMethod);
      Http::CreateHttpRequest(aHStack_17c,asStack_a4,0,afStack_8c);
      std::function<std::iostream*()>::~function(afStack_8c);
      std::__cxx11::string::~string(asStack_a4);
      std::lock_guard<std::recursive_mutex>::lock_guard
                (alStack_1c8,(recursive_mutex *)(in_r1 + 0x19));
      if ((char)in_r1[0x25] != '\0') {
        (**(code **)(*in_r1 + 0x1c))(asStack_7c,in_r1);
        std::__cxx11::string::~string(asStack_7c);
        piVar6 = (int *)std::
                        __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)aHStack_17c);
        (**(code **)(*piVar6 + 0x10))(piVar6,"x-aws-ec2-metadata-token",in_r1 + 0x1f);
      }
      std::lock_guard<std::recursive_mutex>::~lock_guard(alStack_1c8);
      this = (HttpRequest *)
             std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)aHStack_17c);
      Http::HttpRequest::SetUserAgent(this,(string *)(in_r1 + 7));
      (**(code **)(*in_r1 + 0x10))(aAStack_64,in_r1,aHStack_17c);
      psVar7 = (string *)AmazonWebServiceResult<std::__cxx11::string>::GetPayload(aAStack_64);
      std::__cxx11::string::string(asStack_194,psVar7);
      AmazonWebServiceResult<std::__cxx11::string>::~AmazonWebServiceResult(aAStack_64);
      iVar3 = std::__cxx11::string::empty();
      if (iVar3 == 0) {
        pcVar8 = (char *)std::__cxx11::string::c_str();
        Utils::StringUtils::Trim_abi_cxx11_(aSStack_1ac,pcVar8);
        local_1c = (int *)Utils::Logging::GetLogSystem();
        if ((local_1c == (int *)0x0) || (iVar3 = (**(code **)(*local_1c + 8))(local_1c), iVar3 < 5))
        {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          std::__cxx11::ostringstream::ostringstream(aoStack_298);
          poVar5 = std::operator<<((ostream *)aoStack_298,"Calling EC2MetadataService resource ");
          poVar5 = std::operator<<(poVar5,"/latest/meta-data/placement/availability-zone");
          poVar5 = std::operator<<(poVar5," , returned credential string ");
          std::operator<<(poVar5,(string *)aSStack_1ac);
          pcVar10 = *(code **)(*local_1c + 0x14);
          uVar4 = std::__cxx11::string::c_str();
          (*pcVar10)(local_1c,5,uVar4,aoStack_298);
          std::__cxx11::ostringstream::~ostringstream(aoStack_298);
        }
        std::__cxx11::string::string(asStack_1c4);
        std::__cxx11::string::length();
        std::__cxx11::string::reserve((uint)asStack_1c4);
        local_11 = '\0';
        local_20 = aSStack_1ac;
        local_1cc = std::__cxx11::string::begin();
        local_1d0 = std::__cxx11::string::end();
        while (bVar2 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_1cc,(__normal_iterator *)&local_1d0),
              bVar2) {
          pbVar9 = (byte *)__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator*
                                     ((__normal_iterator<char*,std::__cxx11::string> *)&local_1cc);
          local_21 = *pbVar9;
          if ((local_11 != '\0') && (9 < local_21 - 0x30)) break;
          if (local_21 - 0x30 < 10) {
            local_11 = '\x01';
          }
          std::__cxx11::string::append((uint)asStack_1c4,'\x01');
          __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator++
                    ((__normal_iterator<char*,std::__cxx11::string> *)&local_1cc);
        }
        local_28 = (int *)Utils::Logging::GetLogSystem();
        if ((local_28 == (int *)0x0) || (iVar3 = (**(code **)(*local_28 + 8))(local_28), iVar3 < 4))
        {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          std::__cxx11::ostringstream::ostringstream(aoStack_298);
          poVar5 = std::operator<<((ostream *)aoStack_298,"Detected current region as ");
          std::operator<<(poVar5,asStack_1c4);
          pcVar10 = *(code **)(*local_28 + 0x14);
          uVar4 = std::__cxx11::string::c_str();
          (*pcVar10)(local_28,4,uVar4,aoStack_298);
          std::__cxx11::ostringstream::~ostringstream(aoStack_298);
        }
        std::__cxx11::string::operator=((string *)(in_r1 + 0x26),asStack_1c4);
        std::__cxx11::string::string(in_r0,asStack_1c4);
        std::__cxx11::string::~string(asStack_1c4);
        std::__cxx11::string::~string((string *)aSStack_1ac);
      }
      else {
        local_2c = (int *)Utils::Logging::GetLogSystem();
        if ((local_2c == (int *)0x0) || (iVar3 = (**(code **)(*local_2c + 8))(local_2c), iVar3 < 4))
        {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          std::__cxx11::ostringstream::ostringstream(aoStack_298);
          std::operator<<((ostream *)aoStack_298,
                          "Unable to pull region from instance metadata service ");
          pcVar10 = *(code **)(*local_2c + 0x14);
          uVar4 = std::__cxx11::string::c_str();
          (*pcVar10)(local_2c,4,uVar4,aoStack_298);
          std::__cxx11::ostringstream::~ostringstream(aoStack_298);
        }
        std::__cxx11::string::string(in_r0);
      }
      std::__cxx11::string::~string(asStack_194);
      std::shared_ptr<Aws::Http::HttpRequest>::~shared_ptr
                ((shared_ptr<Aws::Http::HttpRequest> *)aHStack_17c);
      std::__cxx11::stringstream::~stringstream(asStack_174);
    }
    else {
      std::__cxx11::string::string(in_r0,(string *)(in_r1 + 0x26));
    }
  }
  else {
    local_30 = (int *)Utils::Logging::GetLogSystem();
    if ((local_30 == (int *)0x0) || (iVar3 = (**(code **)(*local_30 + 8))(local_30), iVar3 < 6)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      std::__cxx11::ostringstream::ostringstream(aoStack_298);
      std::operator<<((ostream *)aoStack_298,"Skipping call to IMDS Service");
      pcVar10 = *(code **)(*local_30 + 0x14);
      uVar4 = std::__cxx11::string::c_str();
      (*pcVar10)(local_30,6,uVar4,aoStack_298);
      std::__cxx11::ostringstream::~ostringstream(aoStack_298);
    }
    std::__cxx11::string::string(in_r0);
  }
  return in_r0;
}
