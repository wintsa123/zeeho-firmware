// 功能：实现 payload[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::SetBucketInventoryConfigurationRequest::payload_abi_cxx11_、std::__cxx11::stringstream::stringstream、InventoryConfiguration::Id_abi_cxx11_、InventoryConfiguration::IsEnabled、InventoryConfiguration::Filter，使…
// 名称：payload[abi:cxx11]
// 地址：0x20cc24
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketInventoryConfigurationRequest::payload[abi:cxx11]() const */

undefined4 AlibabaCloud::OSS::SetBucketInventoryConfigurationRequest::payload_abi_cxx11_(void)

{
  char cVar1;
  bool bVar2;
  undefined4 in_r0;
  ostream *poVar3;
  string *psVar4;
  int iVar5;
  InventoryFilter *pIVar6;
  undefined4 uVar7;
  InventoryOSSBucketDestination *pIVar8;
  InventoryEncryption *pIVar9;
  InventorySSEKMS *this;
  undefined4 *puVar10;
  vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
  *this_00;
  int in_r1;
  char *pcVar11;
  undefined4 local_10c;
  undefined4 local_108;
  stringstream asStack_104 [8];
  ostream aoStack_fc [200];
  string asStack_34 [24];
  undefined4 *local_1c;
  vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
  *local_18;
  char local_11;

  std::__cxx11::stringstream::stringstream(asStack_104);
  poVar3 = std::operator<<(aoStack_fc,"<?xml version=\"1.0\" encoding=\"UTF-8\"?>");
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  poVar3 = std::operator<<(aoStack_fc,"<InventoryConfiguration>");
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  poVar3 = std::operator<<(aoStack_fc,"  <Id>");
  psVar4 = (string *)InventoryConfiguration::Id_abi_cxx11_((InventoryConfiguration *)(in_r1 + 0x74))
  ;
  poVar3 = std::operator<<(poVar3,psVar4);
  poVar3 = std::operator<<(poVar3,"</Id>");
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  poVar3 = std::operator<<(aoStack_fc,"  <IsEnabled>");
  iVar5 = InventoryConfiguration::IsEnabled((InventoryConfiguration *)(in_r1 + 0x74));
  if (iVar5 == 0) {
    pcVar11 = "false";
  }
  else {
    pcVar11 = "true";
  }
  poVar3 = std::operator<<(poVar3,pcVar11);
  poVar3 = std::operator<<(poVar3,"</IsEnabled>");
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  pIVar6 = (InventoryFilter *)
           InventoryConfiguration::Filter((InventoryConfiguration *)(in_r1 + 0x74));
  InventoryFilter::Prefix_abi_cxx11_(pIVar6);
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    poVar3 = std::operator<<(aoStack_fc,"  <Filter>");
    std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
    poVar3 = std::operator<<(aoStack_fc,"    <Prefix>");
    pIVar6 = (InventoryFilter *)
             InventoryConfiguration::Filter((InventoryConfiguration *)(in_r1 + 0x74));
    psVar4 = (string *)InventoryFilter::Prefix_abi_cxx11_(pIVar6);
    poVar3 = std::operator<<(poVar3,psVar4);
    poVar3 = std::operator<<(poVar3,"</Prefix>");
    std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
    poVar3 = std::operator<<(aoStack_fc,"  </Filter>");
    std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  }
  uVar7 = InventoryConfiguration::Destination((InventoryConfiguration *)(in_r1 + 0x74));
  pIVar8 = (InventoryOSSBucketDestination *)FUN_0020d6ac(uVar7);
  pIVar9 = (InventoryEncryption *)InventoryOSSBucketDestination::Encryption(pIVar8);
  iVar5 = InventoryEncryption::hasSSEKMS(pIVar9);
  if (iVar5 == 0) {
    uVar7 = InventoryConfiguration::Destination((InventoryConfiguration *)(in_r1 + 0x74));
    pIVar8 = (InventoryOSSBucketDestination *)FUN_0020d6ac(uVar7);
    pIVar9 = (InventoryEncryption *)InventoryOSSBucketDestination::Encryption(pIVar8);
    iVar5 = InventoryEncryption::hasSSEOSS(pIVar9);
    if (iVar5 == 0) {
      local_11 = '\0';
      goto LAB_0020ce52;
    }
  }
  local_11 = '\x01';
LAB_0020ce52:
  poVar3 = std::operator<<(aoStack_fc,"  <Destination>");
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  poVar3 = std::operator<<(aoStack_fc,"    <OSSBucketDestination>");
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  poVar3 = std::operator<<(aoStack_fc,"      <Format>");
  uVar7 = InventoryConfiguration::Destination((InventoryConfiguration *)(in_r1 + 0x74));
  pIVar8 = (InventoryOSSBucketDestination *)FUN_0020d6ac(uVar7);
  uVar7 = InventoryOSSBucketDestination::Format(pIVar8);
  pcVar11 = (char *)FUN_0022cc38(uVar7);
  poVar3 = std::operator<<(poVar3,pcVar11);
  poVar3 = std::operator<<(poVar3,"</Format>");
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  poVar3 = std::operator<<(aoStack_fc,"      <AccountId>");
  uVar7 = InventoryConfiguration::Destination((InventoryConfiguration *)(in_r1 + 0x74));
  pIVar8 = (InventoryOSSBucketDestination *)FUN_0020d6ac(uVar7);
  psVar4 = (string *)InventoryOSSBucketDestination::AccountId_abi_cxx11_(pIVar8);
  poVar3 = std::operator<<(poVar3,psVar4);
  poVar3 = std::operator<<(poVar3,"</AccountId>");
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  poVar3 = std::operator<<(aoStack_fc,"      <RoleArn>");
  uVar7 = InventoryConfiguration::Destination((InventoryConfiguration *)(in_r1 + 0x74));
  pIVar8 = (InventoryOSSBucketDestination *)FUN_0020d6ac(uVar7);
  psVar4 = (string *)InventoryOSSBucketDestination::RoleArn_abi_cxx11_(pIVar8);
  poVar3 = std::operator<<(poVar3,psVar4);
  poVar3 = std::operator<<(poVar3,"</RoleArn>");
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  poVar3 = std::operator<<(aoStack_fc,"      <Bucket>");
  uVar7 = InventoryConfiguration::Destination((InventoryConfiguration *)(in_r1 + 0x74));
  pIVar8 = (InventoryOSSBucketDestination *)FUN_0020d6ac(uVar7);
  uVar7 = InventoryOSSBucketDestination::Bucket_abi_cxx11_(pIVar8);
  FUN_0022cf30(asStack_34,uVar7);
  poVar3 = std::operator<<(poVar3,asStack_34);
  poVar3 = std::operator<<(poVar3,"</Bucket>");
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  std::__cxx11::string::~string(asStack_34);
  poVar3 = std::operator<<(aoStack_fc,"      <Prefix>");
  uVar7 = InventoryConfiguration::Destination((InventoryConfiguration *)(in_r1 + 0x74));
  pIVar8 = (InventoryOSSBucketDestination *)FUN_0020d6ac(uVar7);
  psVar4 = (string *)InventoryOSSBucketDestination::Prefix_abi_cxx11_(pIVar8);
  poVar3 = std::operator<<(poVar3,psVar4);
  poVar3 = std::operator<<(poVar3,"</Prefix>");
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  if (local_11 != '\0') {
    poVar3 = std::operator<<(aoStack_fc,"      <Encryption>");
    std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
    uVar7 = InventoryConfiguration::Destination((InventoryConfiguration *)(in_r1 + 0x74));
    pIVar8 = (InventoryOSSBucketDestination *)FUN_0020d6ac(uVar7);
    pIVar9 = (InventoryEncryption *)InventoryOSSBucketDestination::Encryption(pIVar8);
    iVar5 = InventoryEncryption::hasSSEKMS(pIVar9);
    if (iVar5 != 0) {
      poVar3 = std::operator<<(aoStack_fc,"        <SSE-KMS>");
      std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
      poVar3 = std::operator<<(aoStack_fc,"          <KeyId>");
      uVar7 = InventoryConfiguration::Destination((InventoryConfiguration *)(in_r1 + 0x74));
      pIVar8 = (InventoryOSSBucketDestination *)FUN_0020d6ac(uVar7);
      pIVar9 = (InventoryEncryption *)InventoryOSSBucketDestination::Encryption(pIVar8);
      this = (InventorySSEKMS *)InventoryEncryption::SSEKMS(pIVar9);
      psVar4 = (string *)InventorySSEKMS::KeyId_abi_cxx11_(this);
      poVar3 = std::operator<<(poVar3,psVar4);
      poVar3 = std::operator<<(poVar3,"</KeyId>");
      std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
      poVar3 = std::operator<<(aoStack_fc,"        </SSE-KMS>");
      std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
    }
    uVar7 = InventoryConfiguration::Destination((InventoryConfiguration *)(in_r1 + 0x74));
    pIVar8 = (InventoryOSSBucketDestination *)FUN_0020d6ac(uVar7);
    pIVar9 = (InventoryEncryption *)InventoryOSSBucketDestination::Encryption(pIVar8);
    iVar5 = InventoryEncryption::hasSSEOSS(pIVar9);
    if (iVar5 != 0) {
      poVar3 = std::operator<<(aoStack_fc,"        <SSE-OSS>");
      std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
      poVar3 = std::operator<<(aoStack_fc,"        </SSE-OSS>");
      std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
    }
    poVar3 = std::operator<<(aoStack_fc,"      </Encryption>");
    std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  }
  poVar3 = std::operator<<(aoStack_fc,"    </OSSBucketDestination>");
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  poVar3 = std::operator<<(aoStack_fc,"  </Destination>");
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  poVar3 = std::operator<<(aoStack_fc,"  <Schedule>");
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  poVar3 = std::operator<<(aoStack_fc,"    <Frequency>");
  puVar10 = (undefined4 *)InventoryConfiguration::Schedule((InventoryConfiguration *)(in_r1 + 0x74))
  ;
  pcVar11 = (char *)FUN_0022ccb0(*puVar10);
  poVar3 = std::operator<<(poVar3,pcVar11);
  poVar3 = std::operator<<(poVar3,"</Frequency>");
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  poVar3 = std::operator<<(aoStack_fc,"  </Schedule>");
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  poVar3 = std::operator<<(aoStack_fc,"  <IncludedObjectVersions>");
  puVar10 = (undefined4 *)
            InventoryConfiguration::IncludedObjectVersions((InventoryConfiguration *)(in_r1 + 0x74))
  ;
  pcVar11 = (char *)FUN_0022ce90(*puVar10);
  poVar3 = std::operator<<(poVar3,pcVar11);
  poVar3 = std::operator<<(poVar3,"</IncludedObjectVersions>");
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  this_00 = (vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
             *)InventoryConfiguration::OptionalFields((InventoryConfiguration *)(in_r1 + 0x74));
  cVar1 = std::
          vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
          ::empty(this_00);
  if (cVar1 != '\x01') {
    poVar3 = std::operator<<(aoStack_fc,"  <OptionalFields>");
    std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
    local_18 = (vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
                *)InventoryConfiguration::OptionalFields((InventoryConfiguration *)(in_r1 + 0x74));
    local_108 = std::
                vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
                ::begin(local_18);
    local_10c = std::
                vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
                ::end(local_18);
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_108,(__normal_iterator *)&local_10c),
          bVar2) {
      local_1c = (undefined4 *)
                 __gnu_cxx::
                 __normal_iterator<AlibabaCloud::OSS::InventoryOptionalField_const*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>
                 ::operator*((__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField_const*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>
                              *)&local_108);
      poVar3 = std::operator<<(aoStack_fc,"    <Field>");
      pcVar11 = (char *)FUN_0022cd50(*local_1c);
      poVar3 = std::operator<<(poVar3,pcVar11);
      poVar3 = std::operator<<(poVar3,"</Field>");
      std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
      __gnu_cxx::
      __normal_iterator<AlibabaCloud::OSS::InventoryOptionalField_const*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>
      ::operator++((__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField_const*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>
                    *)&local_108);
    }
    poVar3 = std::operator<<(aoStack_fc,"  </OptionalFields>");
    std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  }
  poVar3 = std::operator<<(aoStack_fc,"</InventoryConfiguration>");
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_104);
  return in_r0;
}
