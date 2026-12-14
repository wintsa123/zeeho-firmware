// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 AlibabaCloud::OSS::OssError::OssError、vector、FUN_00221b70、FUN_002234ea、AlibabaCloud::OSS::OssResumableBaseRequest::ThreadNum，使用字符串 "x-oss-object-acl"，并访问全局量 LAB_00221390，根据条件分支处理。
// 名称：FUN_002207fa
// 地址：0x2207fa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002207fa(undefined4 param_1,int *param_2)

{
  char *pcVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  string *psVar8;
  string *psVar9;
  ObjectMetaData *pOVar10;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar11;
  Part *pPVar12;
  CompleteMultipartUploadResult *pCVar13;
  OssResult *this;
  OssObjectResult *pOVar14;
  shared_ptr *psVar15;
  longlong lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 local_6a8;
  undefined4 local_6a4;
  undefined4 local_6a0;
  undefined4 local_69c;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_698 [24];
  undefined1 auStack_680 [296];
  CompleteMultipartUploadRequest aCStack_558 [256];
  vector<std::thread,std::allocator<std::thread>> avStack_458 [12];
  undefined1 auStack_44c [12];
  vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> avStack_440 [12];
  vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> avStack_434 [12];
  OssError aOStack_428 [96];
  thread atStack_3c8 [4];
  int *local_3c4;
  vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *local_3c0;
  vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *local_3bc;
  undefined1 *local_3b8;
  OssError aOStack_3b4 [96];
  string asStack_354 [24];
  allocator aaStack_33c [4];
  string asStack_338 [24];
  allocator aaStack_320 [8];
  string asStack_318 [24];
  allocator aaStack_300 [4];
  string asStack_2fc [24];
  allocator aaStack_2e4 [4];
  string asStack_2e0 [24];
  allocator aaStack_2c8 [4];
  string asStack_2c4 [24];
  allocator aaStack_2ac [4];
  string asStack_2a8 [24];
  allocator aaStack_290 [4];
  string asStack_28c [24];
  allocator aaStack_274 [4];
  string asStack_270 [24];
  allocator aaStack_258 [4];
  string asStack_254 [24];
  allocator aaStack_23c [4];
  string asStack_238 [24];
  allocator aaStack_220 [4];
  string asStack_21c [24];
  allocator aaStack_204 [4];
  string asStack_200 [24];
  allocator aaStack_1e8 [4];
  string asStack_1e4 [24];
  allocator aaStack_1cc [4];
  OssError aOStack_1c8 [96];
  string asStack_168 [24];
  allocator aaStack_150 [4];
  string asStack_14c [24];
  allocator aaStack_134 [4];
  string asStack_130 [24];
  allocator aaStack_118 [4];
  string asStack_114 [24];
  allocator aaStack_fc [4];
  string asStack_f8 [24];
  string asStack_e0 [24];
  allocator aaStack_c8 [4];
  string asStack_c4 [24];
  allocator aaStack_ac [4];
  PutObjectResult aPStack_a8 [96];
  thread *local_48;
  undefined4 local_44;
  undefined8 local_40;
  undefined1 *local_34;
  vector<std::thread,std::allocator<std::thread>> *local_30;
  uint local_2c;
  undefined8 local_28;
  uint local_1c;

  AlibabaCloud::OSS::OssError::OssError(aOStack_428);
  iVar4 = (**(code **)*param_2)(param_2,aOStack_428);
  if (iVar4 == 0) {
    std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::vector
              (avStack_434);
    std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::vector
              (avStack_440);
    iVar4 = FUN_00221b70(param_2,aOStack_428,avStack_440,avStack_434);
    if (iVar4 == 0) {
      FUN_002234ea(auStack_44c);
      std::vector<std::thread,std::allocator<std::thread>>::vector(avStack_458);
      local_1c = 0;
      while (uVar5 = AlibabaCloud::OSS::OssResumableBaseRequest::ThreadNum
                               ((OssResumableBaseRequest *)param_2[0x1a]), local_1c < uVar5) {
        local_3c0 = avStack_434;
        local_3bc = avStack_440;
        local_3b8 = auStack_44c;
        local_3c4 = param_2;
        FUN_002224fe(atStack_3c8,&local_3c4);
        std::vector<std::thread,std::allocator<std::thread>>::emplace_back<std::thread>
                  (avStack_458,atStack_3c8);
        std::thread::~thread(atStack_3c8);
        local_1c = local_1c + 1;
      }
      local_30 = avStack_458;
      local_69c = std::vector<std::thread,std::allocator<std::thread>>::begin(local_30);
      local_6a0 = std::vector<std::thread,std::allocator<std::thread>>::end(local_30);
      while (bVar2 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_69c,(__normal_iterator *)&local_6a0),
            bVar2) {
        local_48 = (thread *)
                   __gnu_cxx::
                   __normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>
                   ::operator*((__normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>
                                *)&local_69c);
        iVar4 = std::thread::joinable(local_48);
        if (iVar4 != 0) {
          std::thread::join();
        }
        __gnu_cxx::
        __normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>::
        operator++((__normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>
                    *)&local_69c);
      }
      cVar3 = FUN_001a0506(param_2[0x4a]);
      if (cVar3 == '\x01') {
        local_34 = auStack_44c;
        local_6a4 = FUN_0022362c(local_34);
        local_6a8 = FUN_0022364c(local_34);
        while (iVar4 = FUN_0022366e(&local_6a4,&local_6a8), iVar4 != 0) {
          local_44 = FUN_002236c0(&local_6a4);
          cVar3 = FUN_002235b0(local_44);
          if (cVar3 != '\x01') {
            uVar6 = FUN_002236d8(local_44);
            FUN_001955f2(param_1,uVar6);
            goto LAB_00221390;
          }
          FUN_0022369e(&local_6a4);
        }
        uVar6 = std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::begin
                          (avStack_440);
        uVar7 = std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::end
                          (avStack_440);
        FUN_00222568(uVar6,uVar7);
        psVar8 = (string *)
                 AlibabaCloud::OSS::OssResumableBaseRequest::Bucket_abi_cxx11_
                           ((OssResumableBaseRequest *)param_2[0x1a]);
        psVar9 = (string *)
                 AlibabaCloud::OSS::OssResumableBaseRequest::Key_abi_cxx11_
                           ((OssResumableBaseRequest *)param_2[0x1a]);
        AlibabaCloud::OSS::CompleteMultipartUploadRequest::CompleteMultipartUploadRequest
                  (aCStack_558,psVar8,psVar9,(vector *)avStack_440,(string *)(param_2 + 0x4b));
        pOVar10 = (ObjectMetaData *)
                  AlibabaCloud::OSS::UploadObjectRequest::MetaData
                            ((UploadObjectRequest *)param_2[0x1a]);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_318,"x-oss-object-acl",aaStack_300);
        iVar4 = AlibabaCloud::OSS::ObjectMetaData::hasHeader(pOVar10,asStack_318);
        std::__cxx11::string::~string(asStack_318);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_300);
        if (iVar4 != 0) {
          pOVar10 = (ObjectMetaData *)
                    AlibabaCloud::OSS::CompleteMultipartUploadRequest::MetaData(aCStack_558);
          pmVar11 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)AlibabaCloud::OSS::ObjectMetaData::HttpMetaData_abi_cxx11_(pOVar10);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_2fc,"x-oss-object-acl",aaStack_2e4);
          psVar8 = (string *)
                   std::
                   map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   ::operator[](pmVar11,asStack_2fc);
          pOVar10 = (ObjectMetaData *)
                    AlibabaCloud::OSS::UploadObjectRequest::MetaData
                              ((UploadObjectRequest *)param_2[0x1a]);
          pmVar11 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)AlibabaCloud::OSS::ObjectMetaData::HttpMetaData_abi_cxx11_(pOVar10);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_2e0,"x-oss-object-acl",aaStack_2c8);
          psVar9 = (string *)
                   std::
                   map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   ::at(pmVar11,asStack_2e0);
          std::__cxx11::string::operator=(psVar8,psVar9);
          std::__cxx11::string::~string(asStack_2e0);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_2c8);
          std::__cxx11::string::~string(asStack_2fc);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_2e4);
        }
        AlibabaCloud::OSS::UploadObjectRequest::EncodingType_abi_cxx11_
                  ((UploadObjectRequest *)param_2[0x1a]);
        cVar3 = std::__cxx11::string::empty();
        if (cVar3 != '\x01') {
          psVar8 = (string *)
                   AlibabaCloud::OSS::UploadObjectRequest::EncodingType_abi_cxx11_
                             ((UploadObjectRequest *)param_2[0x1a]);
          AlibabaCloud::OSS::CompleteMultipartUploadRequest::setEncodingType(aCStack_558,psVar8);
        }
        pOVar10 = (ObjectMetaData *)
                  AlibabaCloud::OSS::UploadObjectRequest::MetaData
                            ((UploadObjectRequest *)param_2[0x1a]);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_2c4,"x-oss-callback",aaStack_2ac);
        iVar4 = AlibabaCloud::OSS::ObjectMetaData::hasHeader(pOVar10,asStack_2c4);
        std::__cxx11::string::~string(asStack_2c4);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_2ac);
        if (iVar4 != 0) {
          pOVar10 = (ObjectMetaData *)
                    AlibabaCloud::OSS::CompleteMultipartUploadRequest::MetaData(aCStack_558);
          pmVar11 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)AlibabaCloud::OSS::ObjectMetaData::HttpMetaData_abi_cxx11_(pOVar10);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_2a8,"x-oss-callback",aaStack_290);
          psVar8 = (string *)
                   std::
                   map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   ::operator[](pmVar11,asStack_2a8);
          pOVar10 = (ObjectMetaData *)
                    AlibabaCloud::OSS::UploadObjectRequest::MetaData
                              ((UploadObjectRequest *)param_2[0x1a]);
          pmVar11 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)AlibabaCloud::OSS::ObjectMetaData::HttpMetaData_abi_cxx11_(pOVar10);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_28c,"x-oss-callback",aaStack_274);
          psVar9 = (string *)
                   std::
                   map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   ::at(pmVar11,asStack_28c);
          std::__cxx11::string::operator=(psVar8,psVar9);
          std::__cxx11::string::~string(asStack_28c);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_274);
          std::__cxx11::string::~string(asStack_2a8);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_290);
          pOVar10 = (ObjectMetaData *)
                    AlibabaCloud::OSS::UploadObjectRequest::MetaData
                              ((UploadObjectRequest *)param_2[0x1a]);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_270,"x-oss-callback-var",aaStack_258);
          iVar4 = AlibabaCloud::OSS::ObjectMetaData::hasHeader(pOVar10,asStack_270);
          std::__cxx11::string::~string(asStack_270);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_258);
          if (iVar4 != 0) {
            pOVar10 = (ObjectMetaData *)
                      AlibabaCloud::OSS::CompleteMultipartUploadRequest::MetaData(aCStack_558);
            pmVar11 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)AlibabaCloud::OSS::ObjectMetaData::HttpMetaData_abi_cxx11_(pOVar10);
            std::allocator<char>::allocator();
            std::__cxx11::string::string(asStack_254,"x-oss-callback-var",aaStack_23c);
            psVar8 = (string *)
                     std::
                     map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     ::operator[](pmVar11,asStack_254);
            pOVar10 = (ObjectMetaData *)
                      AlibabaCloud::OSS::UploadObjectRequest::MetaData
                                ((UploadObjectRequest *)param_2[0x1a]);
            pmVar11 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)AlibabaCloud::OSS::ObjectMetaData::HttpMetaData_abi_cxx11_(pOVar10);
            std::allocator<char>::allocator();
            std::__cxx11::string::string(asStack_238,"x-oss-callback-var",aaStack_220);
            psVar9 = (string *)
                     std::
                     map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     ::at(pmVar11,asStack_238);
            std::__cxx11::string::operator=(psVar8,psVar9);
            std::__cxx11::string::~string(asStack_238);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_220);
            std::__cxx11::string::~string(asStack_254);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_23c);
          }
          pOVar10 = (ObjectMetaData *)
                    AlibabaCloud::OSS::UploadObjectRequest::MetaData
                              ((UploadObjectRequest *)param_2[0x1a]);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_21c,"x-oss-pub-key-url",aaStack_204);
          iVar4 = AlibabaCloud::OSS::ObjectMetaData::hasHeader(pOVar10,asStack_21c);
          std::__cxx11::string::~string(asStack_21c);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_204);
          if (iVar4 != 0) {
            pOVar10 = (ObjectMetaData *)
                      AlibabaCloud::OSS::CompleteMultipartUploadRequest::MetaData(aCStack_558);
            pmVar11 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)AlibabaCloud::OSS::ObjectMetaData::HttpMetaData_abi_cxx11_(pOVar10);
            std::allocator<char>::allocator();
            std::__cxx11::string::string(asStack_200,"x-oss-pub-key-url",aaStack_1e8);
            psVar8 = (string *)
                     std::
                     map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     ::operator[](pmVar11,asStack_200);
            pOVar10 = (ObjectMetaData *)
                      AlibabaCloud::OSS::UploadObjectRequest::MetaData
                                ((UploadObjectRequest *)param_2[0x1a]);
            pmVar11 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)AlibabaCloud::OSS::ObjectMetaData::HttpMetaData_abi_cxx11_(pOVar10);
            std::allocator<char>::allocator();
            std::__cxx11::string::string(asStack_1e4,"x-oss-pub-key-url",aaStack_1cc);
            psVar9 = (string *)
                     std::
                     map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     ::at(pmVar11,asStack_1e4);
            std::__cxx11::string::operator=(psVar8,psVar9);
            std::__cxx11::string::~string(asStack_1e4);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_1cc);
            std::__cxx11::string::~string(asStack_200);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_1e8);
          }
        }
        iVar4 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer
                          ((OssResumableBaseRequest *)param_2[0x1a]);
        if (iVar4 == 2) {
          uVar6 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer
                            ((OssResumableBaseRequest *)param_2[0x1a]);
          AlibabaCloud::OSS::OssObjectRequest::setRequestPayer
                    ((OssObjectRequest *)aCStack_558,uVar6);
        }
        (**(code **)(*param_2 + 0x2c))(auStack_680,param_2,aCStack_558);
        cVar3 = FUN_00217b26(auStack_680);
        if (cVar3 == '\x01') {
          pPVar12 = (Part *)std::
                            vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
                            ::operator[](avStack_440,0);
          lVar16 = AlibabaCloud::OSS::Part::CRC64(pPVar12);
          local_2c = 1;
          while( true ) {
            local_28 = lVar16;
            uVar5 = std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::
                    size(avStack_440);
            if (uVar5 <= local_2c) break;
            pPVar12 = (Part *)std::
                              vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
                              ::operator[](avStack_440,local_2c);
            uVar17 = AlibabaCloud::OSS::Part::CRC64(pPVar12);
            pPVar12 = (Part *)std::
                              vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
                              ::operator[](avStack_440,local_2c);
            uVar18 = AlibabaCloud::OSS::Part::Size(pPVar12);
            lVar16 = FUN_002252d8((undefined4)local_28,local_28._4_4_,(int)uVar17,
                                  (int)((ulonglong)uVar17 >> 0x20),uVar18);
            local_2c = local_2c + 1;
          }
          pCVar13 = (CompleteMultipartUploadResult *)FUN_00217b56(auStack_680);
          local_40 = AlibabaCloud::OSS::CompleteMultipartUploadResult::CRC64(pCVar13);
          if ((local_40 == 0) || (local_28 == local_40)) {
            (**(code **)(*param_2 + 0x1c))(param_2);
            std::
            map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::map(amStack_698);
            pcVar1 = AlibabaCloud::OSS::Http::ETAG;
            std::allocator<char>::allocator();
            std::__cxx11::string::string(asStack_130,pcVar1,aaStack_118);
            psVar8 = (string *)
                     std::
                     map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     ::operator[](amStack_698,asStack_130);
            pCVar13 = (CompleteMultipartUploadResult *)FUN_00217b56(auStack_680);
            psVar9 = (string *)
                     AlibabaCloud::OSS::CompleteMultipartUploadResult::ETag_abi_cxx11_(pCVar13);
            std::__cxx11::string::operator=(psVar8,psVar9);
            std::__cxx11::string::~string(asStack_130);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_118);
            std::allocator<char>::allocator();
            std::__cxx11::string::string(asStack_114,"x-oss-hash-crc64ecma",aaStack_fc);
            psVar8 = (string *)
                     std::
                     map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     ::operator[](amStack_698,asStack_114);
            pCVar13 = (CompleteMultipartUploadResult *)FUN_00217b56(auStack_680);
            AlibabaCloud::OSS::CompleteMultipartUploadResult::CRC64(pCVar13);
            std::__cxx11::to_string(CONCAT44(asStack_f8,asStack_f8));
            std::__cxx11::string::operator=(psVar8,asStack_f8);
            std::__cxx11::string::~string(asStack_f8);
            std::__cxx11::string::~string(asStack_114);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_fc);
            std::allocator<char>::allocator();
            std::__cxx11::string::string(asStack_e0,"x-oss-request-id",aaStack_c8);
            psVar8 = (string *)
                     std::
                     map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     ::operator[](amStack_698,asStack_e0);
            this = (OssResult *)FUN_00217b56(auStack_680);
            psVar9 = (string *)AlibabaCloud::OSS::OssResult::RequestId_abi_cxx11_(this);
            std::__cxx11::string::operator=(psVar8,psVar9);
            std::__cxx11::string::~string(asStack_e0);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_c8);
            pOVar14 = (OssObjectResult *)FUN_00217b56(auStack_680);
            AlibabaCloud::OSS::OssObjectResult::VersionId_abi_cxx11_(pOVar14);
            cVar3 = std::__cxx11::string::empty();
            if (cVar3 != '\x01') {
              std::allocator<char>::allocator();
              std::__cxx11::string::string(asStack_c4,"x-oss-version-id",aaStack_ac);
              psVar8 = (string *)
                       std::
                       map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       ::operator[](amStack_698,asStack_c4);
              pOVar14 = (OssObjectResult *)FUN_00217b56(auStack_680);
              psVar9 = (string *)AlibabaCloud::OSS::OssObjectResult::VersionId_abi_cxx11_(pOVar14);
              std::__cxx11::string::operator=(psVar8,psVar9);
              std::__cxx11::string::~string(asStack_c4);
              std::allocator<char>::~allocator((allocator<char> *)aaStack_ac);
            }
            pCVar13 = (CompleteMultipartUploadResult *)FUN_00217b56(auStack_680);
            psVar15 = (shared_ptr *)
                      AlibabaCloud::OSS::CompleteMultipartUploadResult::Content(pCVar13);
            AlibabaCloud::OSS::PutObjectResult::PutObjectResult
                      (aPStack_a8,(map *)amStack_698,psVar15);
            FUN_001955b8(param_1,aPStack_a8);
            AlibabaCloud::OSS::PutObjectResult::~PutObjectResult(aPStack_a8);
            std::
            map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::~map(amStack_698);
          }
          else {
            std::allocator<char>::allocator();
            std::__cxx11::string::string(asStack_168,"CrcCheckError",aaStack_150);
            std::allocator<char>::allocator();
            std::__cxx11::string::string
                      (asStack_14c,"ResumableUpload Object CRC Checksum fail.",aaStack_134);
            AlibabaCloud::OSS::OssError::OssError(aOStack_1c8,asStack_168,asStack_14c);
            FUN_00196542(param_1,aOStack_1c8);
            AlibabaCloud::OSS::OssError::~OssError(aOStack_1c8);
            std::__cxx11::string::~string(asStack_14c);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_134);
            std::__cxx11::string::~string(asStack_168);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_150);
          }
        }
        else {
          uVar6 = FUN_00217b3e(auStack_680);
          FUN_001955f2(param_1,uVar6);
        }
        FUN_0021749e(auStack_680);
        AlibabaCloud::OSS::CompleteMultipartUploadRequest::~CompleteMultipartUploadRequest
                  (aCStack_558);
      }
      else {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_354,"ClientError:100002",aaStack_33c);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_338,"Disable all requests by upper.",aaStack_320);
        AlibabaCloud::OSS::OssError::OssError(aOStack_3b4,asStack_354,asStack_338);
        FUN_00196542(param_1,aOStack_3b4);
        AlibabaCloud::OSS::OssError::~OssError(aOStack_3b4);
        std::__cxx11::string::~string(asStack_338);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_320);
        std::__cxx11::string::~string(asStack_354);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_33c);
      }
LAB_00221390:
      std::vector<std::thread,std::allocator<std::thread>>::~vector(avStack_458);
      FUN_0022357a(auStack_44c);
    }
    else {
      FUN_001955f2(param_1,aOStack_428);
    }
    std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::~vector
              (avStack_440);
    std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::~vector
              (avStack_434);
  }
  else {
    FUN_001955f2(param_1,aOStack_428);
  }
  AlibabaCloud::OSS::OssError::~OssError(aOStack_428);
  return param_1;
}
