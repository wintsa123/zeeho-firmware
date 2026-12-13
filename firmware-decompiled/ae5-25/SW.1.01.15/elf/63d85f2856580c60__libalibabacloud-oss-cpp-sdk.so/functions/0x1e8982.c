// 功能：GetBucketInventoryConfigurationResult：执行赋值操作。
// 名称：operator=
// 地址：0x1e8982
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketInventoryConfigurationResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string
   const&) */

GetBucketInventoryConfigurationResult * __thiscall
AlibabaCloud::OSS::GetBucketInventoryConfigurationResult::operator=
          (GetBucketInventoryConfigurationResult *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  bool bVar5;
  InventoryEncryption aIStack_42c [32];
  InventoryOSSBucketDestination aIStack_40c [132];
  vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
  avStack_388 [12];
  InventorySSEKMS aIStack_37c [24];
  InventoryFilter aIStack_364 [24];
  undefined1 auStack_34c [448];
  string asStack_18c [24];
  allocator aaStack_174 [4];
  string asStack_170 [24];
  allocator aaStack_158 [4];
  string asStack_154 [24];
  allocator aaStack_13c [4];
  string asStack_138 [24];
  allocator aaStack_120 [4];
  string asStack_11c [24];
  string asStack_104 [24];
  allocator aaStack_ec [4];
  string asStack_e8 [24];
  allocator aaStack_d0 [4];
  InventorySSEOSS aIStack_cc [4];
  InventoryDestination aIStack_c8 [132];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  FUN_001d158a(auStack_34c,1,0,auStack_34c,param_1);
  uVar1 = std::__cxx11::string::c_str();
  uVar2 = std::__cxx11::string::size();
  local_18 = FUN_001d1bb0(auStack_34c,uVar1,uVar2);
  if (local_18 != 0) goto LAB_001e913c;
  local_1c = FUN_001914ce(auStack_34c);
  if (local_1c == 0) {
LAB_001e8a12:
    bVar5 = false;
  }
  else {
    pcVar3 = (char *)FUN_001914b4(local_1c);
    iVar4 = strncmp("InventoryConfiguration",pcVar3,0x16);
    if (iVar4 != 0) goto LAB_001e8a12;
    bVar5 = true;
  }
  if (bVar5) {
    local_20 = FUN_00191498(local_1c,&DAT_002548c8);
    if ((local_20 == 0) || (iVar4 = FUN_001d0b3c(local_20), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_20);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_18c,pcVar3,aaStack_174);
      InventoryConfiguration::setId((InventoryConfiguration *)(this + 0x20),asStack_18c);
      std::__cxx11::string::~string(asStack_18c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_174);
    }
    local_20 = FUN_00191498(local_1c,"IsEnabled");
    if ((local_20 == 0) || (iVar4 = FUN_001d0b3c(local_20), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_20);
      iVar4 = strncmp(pcVar3,"true",4);
      InventoryConfiguration::setIsEnabled((InventoryConfiguration *)(this + 0x20),iVar4 == 0);
    }
    local_20 = FUN_00191498(local_1c,"Filter");
    if (local_20 != 0) {
      InventoryFilter::InventoryFilter(aIStack_364);
      local_24 = FUN_00191498(local_20,"Prefix");
      if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_24);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_170,pcVar3,aaStack_158);
        InventoryFilter::setPrefix(aIStack_364,asStack_170);
        std::__cxx11::string::~string(asStack_170);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_158);
      }
      InventoryConfiguration::setFilter((InventoryConfiguration *)(this + 0x20),aIStack_364);
      InventoryFilter::~InventoryFilter(aIStack_364);
    }
    local_20 = FUN_00191498(local_1c,"Destination");
    if ((local_20 != 0) && (local_28 = FUN_00191498(local_20,"OSSBucketDestination"), local_28 != 0)
       ) {
      InventoryOSSBucketDestination::InventoryOSSBucketDestination(aIStack_40c);
      local_2c = FUN_00191498(local_28,"Format");
      if ((local_2c == 0) || (iVar4 = FUN_001d0b3c(local_2c), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        uVar1 = FUN_001d0b3c(local_2c);
        uVar1 = FUN_0022cc5c(uVar1);
        InventoryOSSBucketDestination::setFormat(aIStack_40c,uVar1);
      }
      local_2c = FUN_00191498(local_28,"AccountId");
      if ((local_2c == 0) || (iVar4 = FUN_001d0b3c(local_2c), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_2c);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_154,pcVar3,aaStack_13c);
        InventoryOSSBucketDestination::setAccountId(aIStack_40c,asStack_154);
        std::__cxx11::string::~string(asStack_154);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_13c);
      }
      local_2c = FUN_00191498(local_28,"RoleArn");
      if ((local_2c == 0) || (iVar4 = FUN_001d0b3c(local_2c), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_2c);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_138,pcVar3,aaStack_120);
        InventoryOSSBucketDestination::setRoleArn(aIStack_40c,asStack_138);
        std::__cxx11::string::~string(asStack_138);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_120);
      }
      local_2c = FUN_00191498(local_28,"Bucket");
      if ((local_2c == 0) || (iVar4 = FUN_001d0b3c(local_2c), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        uVar1 = FUN_001d0b3c(local_2c);
        FUN_0022cf90(asStack_11c,uVar1);
        InventoryOSSBucketDestination::setBucket(aIStack_40c,asStack_11c);
        std::__cxx11::string::~string(asStack_11c);
      }
      local_2c = FUN_00191498(local_28,"Prefix");
      if ((local_2c == 0) || (iVar4 = FUN_001d0b3c(local_2c), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_2c);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_104,pcVar3,aaStack_ec);
        InventoryOSSBucketDestination::setPrefix(aIStack_40c,asStack_104);
        std::__cxx11::string::~string(asStack_104);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_ec);
      }
      local_2c = FUN_00191498(local_28,"Encryption");
      if (local_2c != 0) {
        InventoryEncryption::InventoryEncryption(aIStack_42c);
        local_30 = FUN_00191498(local_2c,"SSE-KMS");
        if (local_30 != 0) {
          InventorySSEKMS::InventorySSEKMS(aIStack_37c);
          local_34 = FUN_00191498(local_30,"KeyId");
          if ((local_34 == 0) || (iVar4 = FUN_001d0b3c(local_34), iVar4 == 0)) {
            bVar5 = false;
          }
          else {
            bVar5 = true;
          }
          if (bVar5) {
            pcVar3 = (char *)FUN_001d0b3c(local_34);
            std::allocator<char>::allocator();
            std::__cxx11::string::string(asStack_e8,pcVar3,aaStack_d0);
            InventorySSEKMS::setKeyId(aIStack_37c,asStack_e8);
            std::__cxx11::string::~string(asStack_e8);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_d0);
          }
          InventoryEncryption::setSSEKMS(aIStack_42c,aIStack_37c);
          InventorySSEKMS::~InventorySSEKMS(aIStack_37c);
        }
        local_30 = FUN_00191498(local_2c,"SSE-OSS");
        if (local_30 != 0) {
          InventorySSEOSS::InventorySSEOSS(aIStack_cc);
          InventoryEncryption::setSSEOSS((InventorySSEOSS *)aIStack_42c);
        }
        InventoryOSSBucketDestination::setEncryption(aIStack_40c,aIStack_42c);
        InventoryEncryption::~InventoryEncryption(aIStack_42c);
      }
      FUN_001e9462(aIStack_c8,aIStack_40c);
      InventoryConfiguration::setDestination((InventoryConfiguration *)(this + 0x20),aIStack_c8);
      FUN_00191c46(aIStack_c8);
      InventoryOSSBucketDestination::~InventoryOSSBucketDestination(aIStack_40c);
    }
    local_20 = FUN_00191498(local_1c,"Schedule");
    if (local_20 != 0) {
      local_38 = FUN_00191498(local_20,"Frequency");
      if ((local_38 == 0) || (iVar4 = FUN_001d0b3c(local_38), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        uVar1 = FUN_001d0b3c(local_38);
        local_44 = FUN_0022ccd4(uVar1);
        InventoryConfiguration::setSchedule
                  ((InventoryConfiguration *)(this + 0x20),(InventoryFrequency *)&local_44);
      }
    }
    local_20 = FUN_00191498(local_1c,"IncludedObjectVersions");
    if ((local_20 == 0) || (iVar4 = FUN_001d0b3c(local_20), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      uVar1 = FUN_001d0b3c(local_20);
      local_40 = FUN_0022ceb4(uVar1);
      InventoryConfiguration::setIncludedObjectVersions
                ((InventoryConfiguration *)(this + 0x20),
                 (InventoryIncludedObjectVersions *)&local_40);
    }
    local_20 = FUN_00191498(local_1c,"OptionalFields");
    if (local_20 != 0) {
      std::
      vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
      ::vector(avStack_388);
      for (local_14 = FUN_00191498(local_20,"Field"); local_14 != 0;
          local_14 = FUN_001e3e8a(local_14,0)) {
        iVar4 = FUN_001d0b3c(local_14);
        if (iVar4 != 0) {
          uVar1 = FUN_001d0b3c(local_14);
          local_3c = FUN_0022cd74(uVar1);
          std::
          vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
          ::push_back(avStack_388,(InventoryOptionalField *)&local_3c);
        }
      }
      InventoryConfiguration::setOptionalFields
                ((InventoryConfiguration *)(this + 0x20),(vector *)avStack_388);
      std::
      vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
      ::~vector(avStack_388);
    }
    this[4] = (GetBucketInventoryConfigurationResult)0x1;
  }
LAB_001e913c:
  FUN_001d1638(auStack_34c);
  return this;
}
