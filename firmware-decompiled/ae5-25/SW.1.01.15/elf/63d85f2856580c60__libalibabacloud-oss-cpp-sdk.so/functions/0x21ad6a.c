// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 AlibabaCloud::OSS::OssError::OssError、FUN_00195588、FUN_00192276、FUN_0021c914、FUN_0021e04a，使用字符串 "bytes"，并访问全局量 LAB_0021b72c，根据条件分支处理。
// 名称：FUN_0021ad6a
// 地址：0x21ad6a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021ad6a(undefined4 param_1,int *param_2)

{
  char *pcVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  GetObjectResult *pGVar7;
  undefined4 uVar8;
  string *psVar9;
  string *psVar10;
  ObjectMetaData *pOVar11;
  ostream *poVar12;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar13;
  longlong lVar14;
  HeadObjectRequest aHStack_580 [144];
  stringstream asStack_4f0 [8];
  ostream aoStack_4e8 [200];
  undefined4 local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined4 local_414;
  GetObjectResult aGStack_410 [160];
  ObjectMetaData aOStack_370 [48];
  shared_ptr asStack_340 [8];
  vector<std::thread,std::allocator<std::thread>> avStack_338 [12];
  undefined1 auStack_32c [12];
  undefined1 auStack_320 [12];
  undefined1 auStack_314 [12];
  OssError aOStack_308 [96];
  thread atStack_2a8 [4];
  int *local_2a4;
  undefined1 *local_2a0;
  undefined1 *local_29c;
  undefined1 *local_298;
  OssError aOStack_294 [96];
  string asStack_234 [24];
  allocator aaStack_21c [4];
  string asStack_218 [24];
  allocator aaStack_200 [8];
  OssError aOStack_1f8 [96];
  string asStack_198 [24];
  allocator aaStack_180 [4];
  string asStack_17c [24];
  allocator aaStack_164 [4];
  string asStack_160 [24];
  allocator aaStack_148 [4];
  string asStack_144 [24];
  allocator aaStack_12c [4];
  string asStack_128 [24];
  undefined4 local_110;
  string asStack_10c [24];
  allocator aaStack_f4 [4];
  undefined4 local_f0;
  string asStack_ec [24];
  allocator aaStack_d4 [4];
  OssError aOStack_d0 [96];
  string asStack_70 [24];
  allocator aaStack_58 [4];
  string asStack_54 [24];
  thread *local_3c;
  undefined4 local_38;
  undefined1 *local_34;
  vector<std::thread,std::allocator<std::thread>> *local_30;
  uint local_2c;
  undefined8 local_28;
  uint local_1c;

  AlibabaCloud::OSS::OssError::OssError(aOStack_308);
  iVar4 = (**(code **)*param_2)(param_2,aOStack_308);
  if (iVar4 != 0) {
    FUN_00195588(param_1,aOStack_308);
    goto LAB_0021b72c;
  }
  FUN_00192276(auStack_314);
  iVar4 = FUN_0021c914(param_2,aOStack_308,auStack_314);
  if (iVar4 == 0) {
    FUN_00192276(auStack_320);
    if ((char)param_2[1] != '\0') {
      FUN_0021e04a(auStack_320,param_2 + 0xb2);
    }
    FUN_0021df54(auStack_32c);
    std::vector<std::thread,std::allocator<std::thread>>::vector(avStack_338);
    local_1c = 0;
    while (uVar5 = AlibabaCloud::OSS::OssResumableBaseRequest::ThreadNum
                             ((OssResumableBaseRequest *)(param_2 + 0x1a)), local_1c < uVar5) {
      local_2a0 = auStack_314;
      local_29c = auStack_320;
      local_298 = auStack_32c;
      local_2a4 = param_2;
      FUN_0021cdec(atStack_2a8,&local_2a4);
      std::vector<std::thread,std::allocator<std::thread>>::emplace_back<std::thread>
                (avStack_338,atStack_2a8);
      std::thread::~thread(atStack_2a8);
      local_1c = local_1c + 1;
    }
    local_30 = avStack_338;
    local_414 = std::vector<std::thread,std::allocator<std::thread>>::begin(local_30);
    local_418 = std::vector<std::thread,std::allocator<std::thread>>::end(local_30);
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_414,(__normal_iterator *)&local_418),
          bVar2) {
      local_3c = (thread *)
                 __gnu_cxx::
                 __normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>
                 ::operator*((__normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>
                              *)&local_414);
      iVar4 = std::thread::joinable(local_3c);
      if (iVar4 != 0) {
        std::thread::join();
      }
      __gnu_cxx::
      __normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>::
      operator++((__normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>
                  *)&local_414);
    }
    std::shared_ptr<std::iostream>::shared_ptr((_func_decltype_nullptr *)asStack_340);
    local_34 = auStack_32c;
    local_41c = FUN_0021e550(local_34);
    local_420 = FUN_0021e570(local_34);
    while (iVar4 = FUN_0021e592(&local_41c,&local_420), iVar4 != 0) {
      local_38 = FUN_0021e5e4(&local_41c);
      cVar3 = FUN_001a8764(local_38);
      if (cVar3 != '\x01') {
        uVar6 = FUN_0021e5fc(local_38);
        FUN_00195588(param_1,uVar6);
        goto LAB_0021b6fa;
      }
      pGVar7 = (GetObjectResult *)FUN_00196ce0(local_38);
      AlibabaCloud::OSS::GetObjectResult::setContent(pGVar7,asStack_340);
      FUN_0021e5c2(&local_41c);
    }
    cVar3 = FUN_001a0506(param_2[0xc0]);
    if (cVar3 == '\x01') {
      uVar6 = FUN_0021e33c(auStack_320);
      uVar8 = FUN_0021e4c4(auStack_320);
      FUN_0021ce58(uVar6,uVar8);
      AlibabaCloud::OSS::ObjectMetaData::ObjectMetaData(aOStack_370);
      iVar4 = FUN_0021e614(auStack_32c);
      if (iVar4 == 0) {
        uVar6 = FUN_0021e64a(auStack_32c,0);
        pGVar7 = (GetObjectResult *)FUN_00196ce0(uVar6);
        pOVar11 = (ObjectMetaData *)AlibabaCloud::OSS::GetObjectResult::Metadata(pGVar7);
        AlibabaCloud::OSS::ObjectMetaData::operator=(aOStack_370,pOVar11);
LAB_0021b1fe:
        AlibabaCloud::OSS::ObjectMetaData::setContentLength(CONCAT44(aOStack_370,aOStack_370));
        cVar3 = AlibabaCloud::OSS::DownloadObjectRequest::RangeIsSet
                          ((DownloadObjectRequest *)(param_2 + 0x1a));
        if (cVar3 == '\x01') {
          std::__cxx11::stringstream::stringstream(asStack_4f0);
          poVar12 = std::operator<<(aoStack_4e8,"bytes ");
          lVar14 = AlibabaCloud::OSS::DownloadObjectRequest::RangeStart
                             ((DownloadObjectRequest *)(param_2 + 0x1a));
          poVar12 = (ostream *)std::ostream::operator<<(poVar12,lVar14);
          std::operator<<(poVar12,"-");
          lVar14 = AlibabaCloud::OSS::DownloadObjectRequest::RangeEnd
                             ((DownloadObjectRequest *)(param_2 + 0x1a));
          if (lVar14 == -1) {
            poVar12 = (ostream *)
                      std::ostream::operator<<
                                (aoStack_4e8,
                                 CONCAT44(param_2[0x15] + -1 + (uint)(param_2[0x14] != 0),
                                          param_2[0x14] + -1));
            poVar12 = std::operator<<(poVar12,"/");
            std::ostream::operator<<(poVar12,*(ulonglong *)(param_2 + 0x14));
          }
          else {
            lVar14 = AlibabaCloud::OSS::DownloadObjectRequest::RangeEnd
                               ((DownloadObjectRequest *)(param_2 + 0x1a));
            poVar12 = (ostream *)std::ostream::operator<<(aoStack_4e8,lVar14);
            poVar12 = std::operator<<(poVar12,"/");
            std::ostream::operator<<(poVar12,*(ulonglong *)(param_2 + 0x14));
          }
          pmVar13 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)AlibabaCloud::OSS::ObjectMetaData::HttpMetaData_abi_cxx11_(aOStack_370);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_144,"Content-Range",aaStack_12c);
          psVar9 = (string *)
                   std::
                   map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   ::operator[](pmVar13,asStack_144);
          std::__cxx11::stringstream::str();
          std::__cxx11::string::operator=(psVar9,asStack_128);
          std::__cxx11::string::~string(asStack_128);
          std::__cxx11::string::~string(asStack_144);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_12c);
          std::__cxx11::stringstream::~stringstream(asStack_4f0);
        }
        else {
          iVar4 = FUN_0019fcda(param_2[0xc0]);
          if (*(char *)(iVar4 + 0xb5) != '\0') {
            iVar4 = FUN_0021e670(auStack_320,0);
            lVar14 = *(longlong *)(iVar4 + 0x18);
            local_2c = 1;
            while( true ) {
              local_28 = lVar14;
              uVar5 = FUN_0021e690(auStack_320);
              if (uVar5 <= local_2c) break;
              iVar4 = FUN_0021e670(auStack_320,local_2c);
              uVar6 = *(undefined4 *)(iVar4 + 0x18);
              uVar8 = *(undefined4 *)(iVar4 + 0x1c);
              iVar4 = FUN_0021e670(auStack_320,local_2c);
              lVar14 = FUN_002252d8((undefined4)local_28,local_28._4_4_,uVar6,uVar8,
                                    *(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14));
              local_2c = local_2c + 1;
            }
            lVar14 = AlibabaCloud::OSS::ObjectMetaData::CRC64(aOStack_370);
            if (local_28 != lVar14) {
              std::allocator<char>::allocator();
              std::__cxx11::string::string(asStack_198,"CrcCheckError",aaStack_180);
              std::allocator<char>::allocator();
              std::__cxx11::string::string
                        (asStack_17c,"ResumableDownload object CRC checksum fail.",aaStack_164);
              AlibabaCloud::OSS::OssError::OssError(aOStack_1f8,asStack_198,asStack_17c);
              FUN_0019600e(param_1,aOStack_1f8);
              AlibabaCloud::OSS::OssError::~OssError(aOStack_1f8);
              std::__cxx11::string::~string(asStack_17c);
              std::allocator<char>::~allocator((allocator<char> *)aaStack_164);
              std::__cxx11::string::~string(asStack_198);
              std::allocator<char>::~allocator((allocator<char> *)aaStack_180);
              goto LAB_0021b6f0;
            }
          }
          psVar9 = (string *)AlibabaCloud::OSS::ObjectMetaData::HttpMetaData_abi_cxx11_(aOStack_370)
          ;
          pcVar1 = AlibabaCloud::OSS::Http::CONTENT_RANGE;
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_160,pcVar1,aaStack_148);
          std::
          map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::erase(psVar9);
          std::__cxx11::string::~string(asStack_160);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_148);
        }
        pmVar13 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)AlibabaCloud::OSS::ObjectMetaData::HttpMetaData_abi_cxx11_(aOStack_370);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_10c,"x-oss-hash-crc64ecma-by-client",aaStack_f4);
        local_110 = std::
                    map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::find(pmVar13,asStack_10c);
        pmVar13 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)AlibabaCloud::OSS::ObjectMetaData::HttpMetaData_abi_cxx11_(aOStack_370);
        local_f0 = std::
                   map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   ::end(pmVar13);
        iVar4 = std::operator!=((_Rb_tree_iterator *)&local_110,(_Rb_tree_iterator *)&local_f0);
        std::__cxx11::string::~string(asStack_10c);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_f4);
        if (iVar4 != 0) {
          psVar9 = (string *)AlibabaCloud::OSS::ObjectMetaData::HttpMetaData_abi_cxx11_(aOStack_370)
          ;
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_ec,"x-oss-hash-crc64ecma-by-client",aaStack_d4);
          std::
          map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::erase(psVar9);
          std::__cxx11::string::~string(asStack_ec);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_d4);
        }
        cVar3 = FUN_0021cd32(param_2);
        if (cVar3 == '\x01') {
          (**(code **)(*param_2 + 0x1c))(param_2);
          psVar9 = (string *)
                   AlibabaCloud::OSS::OssResumableBaseRequest::Bucket_abi_cxx11_
                             ((OssResumableBaseRequest *)(param_2 + 0x1a));
          psVar10 = (string *)
                    AlibabaCloud::OSS::OssResumableBaseRequest::Key_abi_cxx11_
                              ((OssResumableBaseRequest *)(param_2 + 0x1a));
          AlibabaCloud::OSS::GetObjectResult::GetObjectResult
                    (aGStack_410,psVar9,psVar10,aOStack_370);
          FUN_0021e730(param_1,aGStack_410);
          AlibabaCloud::OSS::GetObjectResult::~GetObjectResult(aGStack_410);
        }
        else {
          std::__cxx11::stringstream::stringstream(asStack_4f0);
          std::operator<<(aoStack_4e8,"rename temp file failed");
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_70,"RenameError",aaStack_58);
          std::__cxx11::stringstream::str();
          AlibabaCloud::OSS::OssError::OssError(aOStack_d0,asStack_70,asStack_54);
          FUN_0019600e(param_1,aOStack_d0);
          AlibabaCloud::OSS::OssError::~OssError(aOStack_d0);
          std::__cxx11::string::~string(asStack_54);
          std::__cxx11::string::~string(asStack_70);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
          std::__cxx11::stringstream::~stringstream(asStack_4f0);
        }
      }
      else {
        psVar9 = (string *)
                 AlibabaCloud::OSS::OssResumableBaseRequest::Bucket_abi_cxx11_
                           ((OssResumableBaseRequest *)(param_2 + 0x1a));
        psVar10 = (string *)
                  AlibabaCloud::OSS::OssResumableBaseRequest::Key_abi_cxx11_
                            ((OssResumableBaseRequest *)(param_2 + 0x1a));
        AlibabaCloud::OSS::HeadObjectRequest::HeadObjectRequest(aHStack_580,psVar9,psVar10);
        iVar4 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer
                          ((OssResumableBaseRequest *)(param_2 + 0x1a));
        if (iVar4 == 2) {
          uVar6 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer
                            ((OssResumableBaseRequest *)(param_2 + 0x1a));
          AlibabaCloud::OSS::OssObjectRequest::setRequestPayer
                    ((OssObjectRequest *)aHStack_580,uVar6);
        }
        AlibabaCloud::OSS::OssResumableBaseRequest::VersionId_abi_cxx11_
                  ((OssResumableBaseRequest *)(param_2 + 0x1a));
        cVar3 = std::__cxx11::string::empty();
        if (cVar3 != '\x01') {
          psVar9 = (string *)
                   AlibabaCloud::OSS::OssResumableBaseRequest::VersionId_abi_cxx11_
                             ((OssResumableBaseRequest *)(param_2 + 0x1a));
          AlibabaCloud::OSS::OssObjectRequest::setVersionId((OssObjectRequest *)aHStack_580,psVar9);
        }
        FUN_0018d3fc(asStack_4f0,param_2[0xc0],aHStack_580);
        cVar3 = FUN_0017ddee(asStack_4f0);
        if (cVar3 == '\x01') {
          pOVar11 = (ObjectMetaData *)FUN_00196cae(asStack_4f0);
          AlibabaCloud::OSS::ObjectMetaData::operator=(aOStack_370,pOVar11);
        }
        else {
          uVar6 = FUN_00196c96(asStack_4f0);
          FUN_00195588(param_1,uVar6);
        }
        FUN_0017bcbe(asStack_4f0);
        AlibabaCloud::OSS::HeadObjectRequest::~HeadObjectRequest(aHStack_580);
        if (cVar3 == '\x01') goto LAB_0021b1fe;
      }
LAB_0021b6f0:
      AlibabaCloud::OSS::ObjectMetaData::~ObjectMetaData(aOStack_370);
    }
    else {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_234,"ClientError:100002",aaStack_21c);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_218,"Disable all requests by upper.",aaStack_200);
      AlibabaCloud::OSS::OssError::OssError(aOStack_294,asStack_234,asStack_218);
      FUN_0019600e(param_1,aOStack_294);
      AlibabaCloud::OSS::OssError::~OssError(aOStack_294);
      std::__cxx11::string::~string(asStack_218);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_200);
      std::__cxx11::string::~string(asStack_234);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_21c);
    }
LAB_0021b6fa:
    std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)asStack_340);
    std::vector<std::thread,std::allocator<std::thread>>::~vector(avStack_338);
    FUN_0021e2aa(auStack_32c);
    FUN_00192dcc(auStack_320);
  }
  else {
    FUN_00195588(param_1,aOStack_308);
  }
  FUN_00192dcc(auStack_314);
LAB_0021b72c:
  AlibabaCloud::OSS::OssError::~OssError(aOStack_308);
  return param_1;
}
