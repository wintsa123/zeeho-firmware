// 功能：GetBucketLifecycleResult：执行赋值操作。
// 名称：operator=
// 地址：0x1ea7d2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketLifecycleResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string
   const&) */

GetBucketLifecycleResult * __thiscall
AlibabaCloud::OSS::GetBucketLifecycleResult::operator=
          (GetBucketLifecycleResult *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  LifeCycleExpiration *pLVar5;
  uint uVar6;
  type *ptVar7;
  bool bVar8;
  LifeCycleTransition aLStack_428 [48];
  LifecycleRule aLStack_3f8 [176];
  undefined1 auStack_348 [448];
  string asStack_188 [24];
  allocator aaStack_170 [4];
  string asStack_16c [24];
  allocator aaStack_154 [4];
  string asStack_150 [24];
  allocator aaStack_138 [4];
  string asStack_134 [24];
  allocator aaStack_11c [4];
  string asStack_118 [24];
  allocator aaStack_100 [4];
  string asStack_fc [24];
  allocator aaStack_e4 [4];
  string asStack_e0 [24];
  allocator aaStack_c8 [4];
  string asStack_c4 [24];
  allocator aaStack_ac [4];
  string asStack_a8 [24];
  allocator aaStack_90 [4];
  string asStack_8c [24];
  allocator aaStack_74 [4];
  string asStack_70 [24];
  allocator aaStack_58 [4];
  string asStack_54 [24];
  allocator aaStack_3c [4];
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

  FUN_001d158a(auStack_348,1,0,auStack_348,param_1);
  uVar1 = std::__cxx11::string::c_str();
  uVar2 = std::__cxx11::string::size();
  local_1c = FUN_001d1bb0(auStack_348,uVar1,uVar2);
  if (local_1c != 0) goto LAB_001eb200;
  local_20 = FUN_001914ce(auStack_348);
  if (local_20 == 0) {
LAB_001ea862:
    bVar8 = false;
  }
  else {
    pcVar3 = (char *)FUN_001914b4(local_20);
    iVar4 = strncmp("LifecycleConfiguration",pcVar3,0x16);
    if (iVar4 != 0) goto LAB_001ea862;
    bVar8 = true;
  }
  if (bVar8) {
    for (local_14 = FUN_00191498(local_20,&DAT_00254a60); local_14 != 0;
        local_14 = FUN_001e3e8a(local_14,&DAT_00254a60)) {
      LifecycleRule::LifecycleRule(aLStack_3f8);
      local_18 = FUN_00191498(local_14,&DAT_00254a68);
      if ((local_18 == 0) || (iVar4 = FUN_001d0b3c(local_18), iVar4 == 0)) {
        bVar8 = false;
      }
      else {
        bVar8 = true;
      }
      if (bVar8) {
        pcVar3 = (char *)FUN_001d0b3c(local_18);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_188,pcVar3,aaStack_170);
        LifecycleRule::setID(aLStack_3f8,asStack_188);
        std::__cxx11::string::~string(asStack_188);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_170);
      }
      local_18 = FUN_00191498(local_14,"Prefix");
      if ((local_18 == 0) || (iVar4 = FUN_001d0b3c(local_18), iVar4 == 0)) {
        bVar8 = false;
      }
      else {
        bVar8 = true;
      }
      if (bVar8) {
        pcVar3 = (char *)FUN_001d0b3c(local_18);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_16c,pcVar3,aaStack_154);
        LifecycleRule::setPrefix(aLStack_3f8,asStack_16c);
        std::__cxx11::string::~string(asStack_16c);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_154);
      }
      local_18 = FUN_00191498(local_14,"Status");
      if ((local_18 == 0) || (iVar4 = FUN_001d0b3c(local_18), iVar4 == 0)) {
        bVar8 = false;
      }
      else {
        bVar8 = true;
      }
      if (bVar8) {
        uVar1 = FUN_001d0b3c(local_18);
        uVar1 = FUN_0022c864(uVar1);
        LifecycleRule::setStatus(aLStack_3f8,uVar1);
      }
      local_18 = FUN_00191498(local_14,"Expiration");
      if (local_18 != 0) {
        local_24 = FUN_00191498(local_18,&DAT_00254a88);
        if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
          bVar8 = false;
        }
        else {
          bVar8 = true;
        }
        if (bVar8) {
          pLVar5 = (LifeCycleExpiration *)LifecycleRule::Expiration(aLStack_3f8);
          pcVar3 = (char *)FUN_001d0b3c(local_24);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_150,pcVar3,aaStack_138);
          uVar6 = std::__cxx11::stoi(asStack_150,(uint *)0x0,10);
          LifeCycleExpiration::setDays(pLVar5,uVar6);
          std::__cxx11::string::~string(asStack_150);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_138);
        }
        local_24 = FUN_00191498(local_18,"CreatedBeforeDate");
        if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
          bVar8 = false;
        }
        else {
          bVar8 = true;
        }
        if (bVar8) {
          pLVar5 = (LifeCycleExpiration *)LifecycleRule::Expiration(aLStack_3f8);
          pcVar3 = (char *)FUN_001d0b3c(local_24);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_134,pcVar3,aaStack_11c);
          LifeCycleExpiration::setCreatedBeforeDate(pLVar5,asStack_134);
          std::__cxx11::string::~string(asStack_134);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_11c);
        }
        local_24 = FUN_00191498(local_18,"ExpiredObjectDeleteMarker");
        if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
          bVar8 = false;
        }
        else {
          bVar8 = true;
        }
        if (bVar8) {
          pcVar3 = (char *)FUN_001d0b3c(local_24);
          iVar4 = strncmp("true",pcVar3,4);
          LifecycleRule::setExpiredObjectDeleteMarker(aLStack_3f8,iVar4 == 0);
        }
      }
      for (local_18 = FUN_00191498(local_14,"Transition"); local_18 != 0;
          local_18 = FUN_001e3e8a(local_18,"Transition")) {
        LifeCycleTransition::LifeCycleTransition(aLStack_428);
        local_28 = FUN_00191498(local_18,&DAT_00254a88);
        if ((local_28 == 0) || (iVar4 = FUN_001d0b3c(local_28), iVar4 == 0)) {
          bVar8 = false;
        }
        else {
          bVar8 = true;
        }
        if (bVar8) {
          pLVar5 = (LifeCycleExpiration *)LifeCycleTransition::Expiration(aLStack_428);
          pcVar3 = (char *)FUN_001d0b3c(local_28);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_118,pcVar3,aaStack_100);
          uVar6 = std::__cxx11::stoi(asStack_118,(uint *)0x0,10);
          LifeCycleExpiration::setDays(pLVar5,uVar6);
          std::__cxx11::string::~string(asStack_118);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_100);
        }
        local_28 = FUN_00191498(local_18,"CreatedBeforeDate");
        if ((local_28 == 0) || (iVar4 = FUN_001d0b3c(local_28), iVar4 == 0)) {
          bVar8 = false;
        }
        else {
          bVar8 = true;
        }
        if (bVar8) {
          pLVar5 = (LifeCycleExpiration *)LifeCycleTransition::Expiration(aLStack_428);
          pcVar3 = (char *)FUN_001d0b3c(local_28);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_fc,pcVar3,aaStack_e4);
          LifeCycleExpiration::setCreatedBeforeDate(pLVar5,asStack_fc);
          std::__cxx11::string::~string(asStack_fc);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_e4);
        }
        local_28 = FUN_00191498(local_18,"StorageClass");
        if ((local_28 == 0) || (iVar4 = FUN_001d0b3c(local_28), iVar4 == 0)) {
          bVar8 = false;
        }
        else {
          bVar8 = true;
        }
        if (bVar8) {
          uVar1 = FUN_001d0b3c(local_28);
          uVar1 = FUN_0022c6b0(uVar1);
          LifeCycleTransition::setStorageClass(aLStack_428,uVar1);
        }
        LifecycleRule::addTransition(aLStack_3f8,aLStack_428);
        LifeCycleTransition::~LifeCycleTransition(aLStack_428);
      }
      local_18 = FUN_00191498(local_14,"AbortMultipartUpload");
      if (local_18 != 0) {
        local_2c = FUN_00191498(local_18,&DAT_00254a88);
        if ((local_2c == 0) || (iVar4 = FUN_001d0b3c(local_2c), iVar4 == 0)) {
          bVar8 = false;
        }
        else {
          bVar8 = true;
        }
        if (bVar8) {
          pLVar5 = (LifeCycleExpiration *)LifecycleRule::AbortMultipartUpload(aLStack_3f8);
          pcVar3 = (char *)FUN_001d0b3c(local_2c);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_e0,pcVar3,aaStack_c8);
          uVar6 = std::__cxx11::stoi(asStack_e0,(uint *)0x0,10);
          LifeCycleExpiration::setDays(pLVar5,uVar6);
          std::__cxx11::string::~string(asStack_e0);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_c8);
        }
        local_2c = FUN_00191498(local_18,"CreatedBeforeDate");
        if ((local_2c == 0) || (iVar4 = FUN_001d0b3c(local_2c), iVar4 == 0)) {
          bVar8 = false;
        }
        else {
          bVar8 = true;
        }
        if (bVar8) {
          pLVar5 = (LifeCycleExpiration *)LifecycleRule::AbortMultipartUpload(aLStack_3f8);
          pcVar3 = (char *)FUN_001d0b3c(local_2c);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_c4,pcVar3,aaStack_ac);
          LifeCycleExpiration::setCreatedBeforeDate(pLVar5,asStack_c4);
          std::__cxx11::string::~string(asStack_c4);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_ac);
        }
      }
      for (local_18 = FUN_00191498(local_14,&DAT_00254afc); local_18 != 0;
          local_18 = FUN_001e3e8a(local_18,&DAT_00254afc)) {
        Tag::Tag((Tag *)aLStack_428);
        local_30 = FUN_00191498(local_18,&DAT_00254b00);
        if ((local_30 == 0) || (iVar4 = FUN_001d0b3c(local_30), iVar4 == 0)) {
          bVar8 = false;
        }
        else {
          bVar8 = true;
        }
        if (bVar8) {
          pcVar3 = (char *)FUN_001d0b3c(local_30);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_a8,pcVar3,aaStack_90);
          Tag::setKey((Tag *)aLStack_428,asStack_a8);
          std::__cxx11::string::~string(asStack_a8);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
        }
        local_30 = FUN_00191498(local_18,"Value");
        if ((local_30 == 0) || (iVar4 = FUN_001d0b3c(local_30), iVar4 == 0)) {
          bVar8 = false;
        }
        else {
          bVar8 = true;
        }
        if (bVar8) {
          pcVar3 = (char *)FUN_001d0b3c(local_30);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_8c,pcVar3,aaStack_74);
          Tag::setValue((Tag *)aLStack_428,asStack_8c);
          std::__cxx11::string::~string(asStack_8c);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_74);
        }
        LifecycleRule::addTag(aLStack_3f8,(Tag *)aLStack_428);
        Tag::~Tag((Tag *)aLStack_428);
      }
      local_18 = FUN_00191498(local_14,"NoncurrentVersionExpiration");
      if (local_18 != 0) {
        local_34 = FUN_00191498(local_18,"NoncurrentDays");
        if ((local_34 == 0) || (iVar4 = FUN_001d0b3c(local_34), iVar4 == 0)) {
          bVar8 = false;
        }
        else {
          bVar8 = true;
        }
        if (bVar8) {
          pLVar5 = (LifeCycleExpiration *)LifecycleRule::NoncurrentVersionExpiration(aLStack_3f8);
          pcVar3 = (char *)FUN_001d0b3c(local_34);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_70,pcVar3,aaStack_58);
          uVar6 = std::__cxx11::stoi(asStack_70,(uint *)0x0,10);
          LifeCycleExpiration::setDays(pLVar5,uVar6);
          std::__cxx11::string::~string(asStack_70);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
        }
      }
      for (local_18 = FUN_00191498(local_14,"NoncurrentVersionTransition"); local_18 != 0;
          local_18 = FUN_001e3e8a(local_18,"NoncurrentVersionTransition")) {
        LifeCycleTransition::LifeCycleTransition(aLStack_428);
        local_38 = FUN_00191498(local_18,"NoncurrentDays");
        if ((local_38 == 0) || (iVar4 = FUN_001d0b3c(local_38), iVar4 == 0)) {
          bVar8 = false;
        }
        else {
          bVar8 = true;
        }
        if (bVar8) {
          pLVar5 = (LifeCycleExpiration *)LifeCycleTransition::Expiration(aLStack_428);
          pcVar3 = (char *)FUN_001d0b3c(local_38);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_54,pcVar3,aaStack_3c);
          uVar6 = std::__cxx11::stoi(asStack_54,(uint *)0x0,10);
          LifeCycleExpiration::setDays(pLVar5,uVar6);
          std::__cxx11::string::~string(asStack_54);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
        }
        local_38 = FUN_00191498(local_18,"StorageClass");
        if ((local_38 == 0) || (iVar4 = FUN_001d0b3c(local_38), iVar4 == 0)) {
          bVar8 = false;
        }
        else {
          bVar8 = true;
        }
        if (bVar8) {
          uVar1 = FUN_001d0b3c(local_38);
          uVar1 = FUN_0022c6b0(uVar1);
          LifeCycleTransition::setStorageClass(aLStack_428,uVar1);
        }
        LifecycleRule::addNoncurrentVersionTransition(aLStack_3f8,aLStack_428);
        LifeCycleTransition::~LifeCycleTransition(aLStack_428);
      }
      ptVar7 = std::move<AlibabaCloud::OSS::LifecycleRule&>(aLStack_3f8);
      std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
      ::emplace_back<AlibabaCloud::OSS::LifecycleRule>
                ((vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
                  *)(this + 0x20),(LifecycleRule *)ptVar7);
      LifecycleRule::~LifecycleRule(aLStack_3f8);
    }
    this[4] = (GetBucketLifecycleResult)0x1;
  }
LAB_001eb200:
  FUN_001d1638(auStack_348);
  return this;
}
