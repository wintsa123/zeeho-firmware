// 功能：内部函数：作为内部辅助例程执行数据处理；调用 set、AlibabaCloud::OSS::OssResumableBaseRequest::Bucket_abi_cxx11_、AlibabaCloud::OSS::OssResumableBaseRequest::Key_abi_cxx11_、AlibabaCloud::OSS::ListPartsRequest::ListPartsRequest、AlibabaCloud::OSS::UploadObjectRequest::EncodingType_ab…
// 名称：FUN_00221b70
// 地址：0x221b70
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00221b70(int *param_1,OssError *param_2,
            vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *param_3,
            vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *param_4)

{
  char cVar1;
  bool bVar2;
  string *psVar3;
  string *psVar4;
  int iVar5;
  undefined4 uVar6;
  OssError *pOVar7;
  ListPartsResult *pLVar8;
  vector *pvVar9;
  Part *pPVar10;
  uint uVar11;
  uint uVar12;
  undefined4 unaff_r5;
  longlong lVar13;
  ListPartsRequest aLStack_244 [212];
  int local_170 [2];
  int local_168;
  int iStack_164;
  undefined4 local_70;
  undefined4 local_6c;
  vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> avStack_68 [12];
  set<unsigned_long_long,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
  asStack_5c [24];
  undefined4 local_44;
  ulonglong uStack_40;
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  uint local_1c;

  std::set<unsigned_long_long,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>::set
            (asStack_5c);
  if ((char)param_1[1] != '\0') {
    local_1c = 0;
    psVar3 = (string *)
             AlibabaCloud::OSS::OssResumableBaseRequest::Bucket_abi_cxx11_
                       ((OssResumableBaseRequest *)param_1[0x1a]);
    psVar4 = (string *)
             AlibabaCloud::OSS::OssResumableBaseRequest::Key_abi_cxx11_
                       ((OssResumableBaseRequest *)param_1[0x1a]);
    AlibabaCloud::OSS::ListPartsRequest::ListPartsRequest
              (aLStack_244,psVar3,psVar4,(string *)(param_1 + 0x4b));
    AlibabaCloud::OSS::UploadObjectRequest::EncodingType_abi_cxx11_
              ((UploadObjectRequest *)param_1[0x1a]);
    cVar1 = std::__cxx11::string::empty();
    if (cVar1 != '\x01') {
      psVar3 = (string *)
               AlibabaCloud::OSS::UploadObjectRequest::EncodingType_abi_cxx11_
                         ((UploadObjectRequest *)param_1[0x1a]);
      AlibabaCloud::OSS::ListPartsRequest::setEncodingType(aLStack_244,psVar3);
    }
    iVar5 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer
                      ((OssResumableBaseRequest *)param_1[0x1a]);
    if (iVar5 == 2) {
      uVar6 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer
                        ((OssResumableBaseRequest *)param_1[0x1a]);
      AlibabaCloud::OSS::OssObjectRequest::setRequestPayer((OssObjectRequest *)aLStack_244,uVar6);
    }
    do {
      AlibabaCloud::OSS::ListPartsRequest::setPartNumberMarker(aLStack_244,local_1c);
      (**(code **)(*param_1 + 0x28))(local_170,param_1,aLStack_244);
      cVar1 = FUN_00217db0(local_170);
      if (cVar1 == '\x01') {
        pLVar8 = (ListPartsResult *)FUN_00217de0(local_170);
        pvVar9 = (vector *)AlibabaCloud::OSS::ListPartsResult::PartList(pLVar8);
        std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::vector
                  (avStack_68,pvVar9);
        local_6c = std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::
                   begin(avStack_68);
        while( true ) {
          local_44 = std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::
                     end(avStack_68);
          bVar2 = __gnu_cxx::operator!=
                            ((__normal_iterator *)&local_6c,(__normal_iterator *)&local_44);
          if (!bVar2) break;
          pPVar10 = (Part *)__gnu_cxx::
                            __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                            ::operator->((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                                          *)&local_6c);
          local_38 = AlibabaCloud::OSS::Part::PartNumber(pPVar10);
          iStack_34 = local_38 >> 0x1f;
          std::
          set<unsigned_long_long,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>::
          insert(&uStack_40);
          pPVar10 = (Part *)__gnu_cxx::
                            __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                            ::operator*((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                                         *)&local_6c);
          std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::
          emplace_back<AlibabaCloud::OSS::Part&>(param_3,pPVar10);
          pPVar10 = (Part *)__gnu_cxx::
                            __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                            ::operator->((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                                          *)&local_6c);
          lVar13 = AlibabaCloud::OSS::Part::Size(pPVar10);
          *(longlong *)(param_1 + 0x16) = lVar13 + *(longlong *)(param_1 + 0x16);
          __gnu_cxx::
          __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
          ::operator++((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                        *)&local_6c,0);
        }
        pLVar8 = (ListPartsResult *)FUN_00217de0(local_170);
        iVar5 = AlibabaCloud::OSS::ListPartsResult::IsTruncated(pLVar8);
        if (iVar5 != 0) {
          pLVar8 = (ListPartsResult *)FUN_00217de0(local_170);
          local_1c = AlibabaCloud::OSS::ListPartsResult::NextPartNumberMarker(pLVar8);
        }
        std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::~vector
                  (avStack_68);
        if (iVar5 != 0) {
          iVar5 = 2;
        }
        else {
          iVar5 = 1;
        }
      }
      else {
        pOVar7 = (OssError *)FUN_00217dc8(local_170);
        AlibabaCloud::OSS::OssError::operator=(param_2,pOVar7);
        unaff_r5 = 0xffffffff;
        iVar5 = 0;
      }
      FUN_00217618(local_170);
      if (iVar5 == 0) {
        bVar2 = false;
        goto LAB_00221df0;
      }
    } while (iVar5 == 2);
    bVar2 = true;
LAB_00221df0:
    AlibabaCloud::OSS::ListPartsRequest::~ListPartsRequest(aLStack_244);
    if (!bVar2) goto LAB_00221f2e;
  }
  local_24 = __aeabi_uldivmod(param_1[0x14] + -1,param_1[0x15] + -1 + (uint)(param_1[0x14] != 0),
                              param_1[0x18],param_1[0x19]);
  local_24 = local_24 + 1;
  for (local_20 = 0; local_20 < local_24; local_20 = local_20 + 1) {
    AlibabaCloud::OSS::Part::Part((Part *)local_170);
    local_170[0] = local_20 + 1;
    if (local_20 == local_24 + -1) {
      uVar12 = local_24 - 1;
      lVar13 = (ulonglong)(uint)param_1[0x18] * (ulonglong)uVar12;
      uVar11 = (uint)lVar13;
      local_168 = param_1[0x14] - uVar11;
      iStack_164 = (param_1[0x15] -
                   (param_1[0x18] * ((int)uVar12 >> 0x1f) + uVar12 * param_1[0x19] +
                   (int)((ulonglong)lVar13 >> 0x20))) - (uint)((uint)param_1[0x14] < uVar11);
    }
    else {
      local_168 = param_1[0x18];
      iStack_164 = param_1[0x19];
    }
    local_30 = AlibabaCloud::OSS::Part::PartNumber((Part *)local_170);
    iStack_2c = local_30 >> 0x1f;
    local_70 = std::
               set<unsigned_long_long,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
               ::find(asStack_5c,(ulonglong *)&local_30);
    local_28 = std::
               set<unsigned_long_long,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
               ::end(asStack_5c);
    iVar5 = std::operator==((_Rb_tree_const_iterator *)&local_70,
                            (_Rb_tree_const_iterator *)&local_28);
    if (iVar5 != 0) {
      std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::push_back
                (param_4,(Part *)local_170);
    }
    AlibabaCloud::OSS::Part::~Part((Part *)local_170);
  }
  unaff_r5 = 0;
LAB_00221f2e:
  std::set<unsigned_long_long,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>::
  ~set(asStack_5c);
  return unaff_r5;
}
