// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 AlibabaCloud::OSS::OssError::OssError、vector、FUN_00215e14、FUN_00217438、AlibabaCloud::OSS::OssResumableBaseRequest::ThreadNum，使用字符串 "x-oss-object-acl"，并访问全局量 LAB_00214b90，根据条件分支处理。
// 名称：FUN_002144dc
// 地址：0x2144dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002144dc(undefined4 param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  string *psVar7;
  string *psVar8;
  ObjectMetaData *pOVar9;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar10;
  OssObjectResult *pOVar11;
  CompleteMultipartUploadResult *this;
  OssResult *this_00;
  string asStack_62c [24];
  undefined4 local_614;
  undefined4 local_610;
  undefined4 local_60c;
  undefined4 local_608;
  undefined1 auStack_604 [148];
  HeadObjectRequest aHStack_570 [144];
  CopyObjectResult aCStack_4e0 [128];
  undefined1 auStack_460 [300];
  CompleteMultipartUploadRequest aCStack_334 [256];
  vector<std::thread,std::allocator<std::thread>> avStack_234 [12];
  undefined1 auStack_228 [12];
  vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> avStack_21c [12];
  vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> avStack_210 [12];
  OssError aOStack_204 [96];
  thread atStack_1a4 [4];
  int *local_1a0;
  vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *local_19c;
  vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *local_198;
  undefined1 *local_194;
  OssError aOStack_190 [96];
  string asStack_130 [24];
  allocator aaStack_118 [4];
  string asStack_114 [24];
  allocator aaStack_fc [8];
  undefined4 local_f4;
  string asStack_f0 [24];
  allocator aaStack_d8 [4];
  undefined4 local_d4;
  string asStack_d0 [24];
  allocator aaStack_b8 [4];
  HeadObjectRequest aHStack_b4 [144];
  thread *local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  vector<std::thread,std::allocator<std::thread>> *local_18;
  uint local_14;

  AlibabaCloud::OSS::OssError::OssError(aOStack_204);
  iVar3 = (**(code **)*param_2)(param_2,aOStack_204);
  if (iVar3 == 0) {
    std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::vector
              (avStack_210);
    std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::vector
              (avStack_21c);
    iVar3 = FUN_00215e14(param_2,aOStack_204,avStack_21c,avStack_210);
    if (iVar3 == 0) {
      FUN_00217438(auStack_228);
      std::vector<std::thread,std::allocator<std::thread>>::vector(avStack_234);
      local_14 = 0;
      while (uVar4 = AlibabaCloud::OSS::OssResumableBaseRequest::ThreadNum
                               ((OssResumableBaseRequest *)(param_2 + 0x1a)), local_14 < uVar4) {
        local_19c = avStack_210;
        local_198 = avStack_21c;
        local_194 = auStack_228;
        local_1a0 = param_2;
        FUN_002162b4(atStack_1a4,&local_1a0);
        std::vector<std::thread,std::allocator<std::thread>>::emplace_back<std::thread>
                  (avStack_234,atStack_1a4);
        std::thread::~thread(atStack_1a4);
        local_14 = local_14 + 1;
      }
      local_18 = avStack_234;
      local_608 = std::vector<std::thread,std::allocator<std::thread>>::begin(local_18);
      local_60c = std::vector<std::thread,std::allocator<std::thread>>::end(local_18);
      while (bVar1 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_608,(__normal_iterator *)&local_60c),
            bVar1) {
        local_24 = (thread *)
                   __gnu_cxx::
                   __normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>
                   ::operator*((__normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>
                                *)&local_608);
        iVar3 = std::thread::joinable(local_24);
        if (iVar3 != 0) {
          std::thread::join();
        }
        __gnu_cxx::
        __normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>::
        operator++((__normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>
                    *)&local_608);
      }
      local_1c = auStack_228;
      local_610 = FUN_00217a62(local_1c);
      local_614 = FUN_00217a82(local_1c);
      while (iVar3 = FUN_00217aa4(&local_610,&local_614), iVar3 != 0) {
        local_20 = FUN_00217af6(&local_610);
        cVar2 = FUN_002178e0(local_20);
        if (cVar2 != '\x01') {
          uVar5 = FUN_00217b0e(local_20);
          FUN_00195d16(param_1,uVar5);
          goto LAB_00214b90;
        }
        FUN_00217ad4(&local_610);
      }
      cVar2 = FUN_001a0506(param_2[0xaa]);
      if (cVar2 == '\x01') {
        uVar5 = std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::begin
                          (avStack_21c);
        uVar6 = std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::end
                          (avStack_21c);
        FUN_00216320(uVar5,uVar6);
        psVar7 = (string *)
                 AlibabaCloud::OSS::OssResumableBaseRequest::Bucket_abi_cxx11_
                           ((OssResumableBaseRequest *)(param_2 + 0x1a));
        psVar8 = (string *)
                 AlibabaCloud::OSS::OssResumableBaseRequest::Key_abi_cxx11_
                           ((OssResumableBaseRequest *)(param_2 + 0x1a));
        AlibabaCloud::OSS::CompleteMultipartUploadRequest::CompleteMultipartUploadRequest
                  (aCStack_334,psVar7,psVar8,(vector *)avStack_21c,(string *)(param_2 + 0xab));
        pOVar9 = (ObjectMetaData *)
                 AlibabaCloud::OSS::MultiCopyObjectRequest::MetaData
                           ((MultiCopyObjectRequest *)(param_2 + 0x1a));
        pmVar10 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)AlibabaCloud::OSS::ObjectMetaData::HttpMetaData_abi_cxx11_(pOVar9);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_f0,"x-oss-object-acl",aaStack_d8);
        local_f4 = std::
                   map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   ::find(pmVar10,asStack_f0);
        pOVar9 = (ObjectMetaData *)
                 AlibabaCloud::OSS::MultiCopyObjectRequest::MetaData
                           ((MultiCopyObjectRequest *)(param_2 + 0x1a));
        pmVar10 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)AlibabaCloud::OSS::ObjectMetaData::HttpMetaData_abi_cxx11_(pOVar9);
        local_d4 = std::
                   map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   ::end(pmVar10);
        iVar3 = std::operator!=((_Rb_tree_const_iterator *)&local_f4,
                                (_Rb_tree_const_iterator *)&local_d4);
        std::__cxx11::string::~string(asStack_f0);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_d8);
        if (iVar3 != 0) {
          pOVar9 = (ObjectMetaData *)
                   AlibabaCloud::OSS::MultiCopyObjectRequest::MetaData
                             ((MultiCopyObjectRequest *)(param_2 + 0x1a));
          pmVar10 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)AlibabaCloud::OSS::ObjectMetaData::HttpMetaData_abi_cxx11_(pOVar9);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_d0,"x-oss-object-acl",aaStack_b8);
          psVar7 = (string *)
                   std::
                   map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   ::at(pmVar10,asStack_d0);
          std::__cxx11::string::string(asStack_62c,psVar7);
          std::__cxx11::string::~string(asStack_d0);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_b8);
          uVar5 = std::__cxx11::string::c_str();
          uVar5 = FUN_0022c778(uVar5);
          AlibabaCloud::OSS::CompleteMultipartUploadRequest::setAcl(aCStack_334,uVar5);
          std::__cxx11::string::~string(asStack_62c);
        }
        AlibabaCloud::OSS::MultiCopyObjectRequest::EncodingType_abi_cxx11_
                  ((MultiCopyObjectRequest *)(param_2 + 0x1a));
        cVar2 = std::__cxx11::string::empty();
        if (cVar2 != '\x01') {
          psVar7 = (string *)
                   AlibabaCloud::OSS::MultiCopyObjectRequest::EncodingType_abi_cxx11_
                             ((MultiCopyObjectRequest *)(param_2 + 0x1a));
          AlibabaCloud::OSS::CompleteMultipartUploadRequest::setEncodingType(aCStack_334,psVar7);
        }
        iVar3 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer
                          ((OssResumableBaseRequest *)(param_2 + 0x1a));
        if (iVar3 == 2) {
          uVar5 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer
                            ((OssResumableBaseRequest *)(param_2 + 0x1a));
          AlibabaCloud::OSS::OssObjectRequest::setRequestPayer
                    ((OssObjectRequest *)aCStack_334,uVar5);
        }
        FUN_0018ee20(auStack_460,param_2[0xaa],aCStack_334);
        cVar2 = FUN_00217b26(auStack_460);
        if (cVar2 == '\x01') {
          (**(code **)(*param_2 + 0x1c))(param_2);
          AlibabaCloud::OSS::CopyObjectResult::CopyObjectResult(aCStack_4e0);
          psVar7 = (string *)
                   AlibabaCloud::OSS::OssResumableBaseRequest::Bucket_abi_cxx11_
                             ((OssResumableBaseRequest *)(param_2 + 0x1a));
          psVar8 = (string *)
                   AlibabaCloud::OSS::OssResumableBaseRequest::Key_abi_cxx11_
                             ((OssResumableBaseRequest *)(param_2 + 0x1a));
          AlibabaCloud::OSS::HeadObjectRequest::HeadObjectRequest(aHStack_570,psVar7,psVar8);
          iVar3 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer
                            ((OssResumableBaseRequest *)(param_2 + 0x1a));
          if (iVar3 == 2) {
            uVar5 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer
                              ((OssResumableBaseRequest *)(param_2 + 0x1a));
            AlibabaCloud::OSS::OssObjectRequest::setRequestPayer
                      ((OssObjectRequest *)aHStack_570,uVar5);
          }
          pOVar11 = (OssObjectResult *)FUN_00217b56(auStack_460);
          AlibabaCloud::OSS::OssObjectResult::VersionId_abi_cxx11_(pOVar11);
          cVar2 = std::__cxx11::string::empty();
          if (cVar2 != '\x01') {
            pOVar11 = (OssObjectResult *)FUN_00217b56(auStack_460);
            psVar7 = (string *)AlibabaCloud::OSS::OssObjectResult::VersionId_abi_cxx11_(pOVar11);
            AlibabaCloud::OSS::OssObjectRequest::setVersionId
                      ((OssObjectRequest *)aHStack_570,psVar7);
          }
          iVar3 = param_2[0xaa];
          AlibabaCloud::OSS::HeadObjectRequest::HeadObjectRequest(aHStack_b4,aHStack_570);
          FUN_0018d3fc(auStack_604,iVar3,aHStack_b4);
          AlibabaCloud::OSS::HeadObjectRequest::~HeadObjectRequest(aHStack_b4);
          iVar3 = FUN_0017ddee(auStack_604);
          if (iVar3 != 0) {
            pOVar9 = (ObjectMetaData *)FUN_00196cae(auStack_604);
            psVar7 = (string *)AlibabaCloud::OSS::ObjectMetaData::LastModified_abi_cxx11_(pOVar9);
            AlibabaCloud::OSS::CopyObjectResult::setLastModified(aCStack_4e0,psVar7);
          }
          this = (CompleteMultipartUploadResult *)FUN_00217b56(auStack_460);
          psVar7 = (string *)AlibabaCloud::OSS::CompleteMultipartUploadResult::ETag_abi_cxx11_(this)
          ;
          AlibabaCloud::OSS::CopyObjectResult::setEtag(aCStack_4e0,psVar7);
          this_00 = (OssResult *)FUN_00217b56(auStack_460);
          psVar7 = (string *)AlibabaCloud::OSS::OssResult::RequestId_abi_cxx11_(this_00);
          AlibabaCloud::OSS::CopyObjectResult::setRequestId(aCStack_4e0,psVar7);
          pOVar11 = (OssObjectResult *)FUN_00217b56(auStack_460);
          psVar7 = (string *)AlibabaCloud::OSS::OssObjectResult::VersionId_abi_cxx11_(pOVar11);
          AlibabaCloud::OSS::CopyObjectResult::setVersionId(aCStack_4e0,psVar7);
          FUN_00217be0(param_1,aCStack_4e0);
          FUN_0017bcbe(auStack_604);
          AlibabaCloud::OSS::HeadObjectRequest::~HeadObjectRequest(aHStack_570);
          AlibabaCloud::OSS::CopyObjectResult::~CopyObjectResult(aCStack_4e0);
        }
        else {
          uVar5 = FUN_00217b3e(auStack_460);
          FUN_00195d16(param_1,uVar5);
        }
        FUN_0021749e(auStack_460);
        AlibabaCloud::OSS::CompleteMultipartUploadRequest::~CompleteMultipartUploadRequest
                  (aCStack_334);
      }
      else {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_130,"ClientError:100002",aaStack_118);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_114,"Disable all requests by upper.",aaStack_fc);
        AlibabaCloud::OSS::OssError::OssError(aOStack_190,asStack_130,asStack_114);
        FUN_00196c5e(param_1,aOStack_190);
        AlibabaCloud::OSS::OssError::~OssError(aOStack_190);
        std::__cxx11::string::~string(asStack_114);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_fc);
        std::__cxx11::string::~string(asStack_130);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_118);
      }
LAB_00214b90:
      std::vector<std::thread,std::allocator<std::thread>>::~vector(avStack_234);
      FUN_00217774(auStack_228);
    }
    else {
      FUN_00195d16(param_1,aOStack_204);
    }
    std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::~vector
              (avStack_21c);
    std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::~vector
              (avStack_210);
  }
  else {
    FUN_00195d16(param_1,aOStack_204);
  }
  AlibabaCloud::OSS::OssError::~OssError(aOStack_204);
  return param_1;
}
