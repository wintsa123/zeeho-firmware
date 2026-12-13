// 功能：GetBucketInfoResult：执行赋值操作。
// 名称：operator=
// 地址：0x1e8036
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketInfoResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&) */

GetBucketInfoResult * __thiscall
AlibabaCloud::OSS::GetBucketInfoResult::operator=(GetBucketInfoResult *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  bool bVar5;
  string asStack_24c [24];
  string asStack_234 [24];
  undefined1 auStack_21c [448];
  Owner aOStack_5c [48];
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  FUN_001d158a(auStack_21c,1,0,auStack_21c,param_1);
  uVar1 = std::__cxx11::string::c_str();
  uVar2 = std::__cxx11::string::size();
  local_14 = FUN_001d1bb0(auStack_21c,uVar1,uVar2);
  if (local_14 != 0) goto LAB_001e85e6;
  local_18 = FUN_001914ce(auStack_21c);
  if (local_18 == 0) {
LAB_001e80c6:
    bVar5 = false;
  }
  else {
    pcVar3 = (char *)FUN_001914b4(local_18);
    iVar4 = strncmp("BucketInfo",pcVar3,10);
    if (iVar4 != 0) goto LAB_001e80c6;
    bVar5 = true;
  }
  if (bVar5) {
    local_1c = FUN_00191498(local_18,"Bucket");
    if (local_1c != 0) {
      local_20 = FUN_00191498(local_1c,"CreationDate");
      if ((local_20 == 0) || (iVar4 = FUN_001d0b3c(local_20), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_20);
        std::__cxx11::string::operator=((string *)(this + 0x50),pcVar3);
      }
      local_20 = FUN_00191498(local_1c,"ExtranetEndpoint");
      if ((local_20 == 0) || (iVar4 = FUN_001d0b3c(local_20), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_20);
        std::__cxx11::string::operator=((string *)(this + 0x80),pcVar3);
      }
      local_20 = FUN_00191498(local_1c,"IntranetEndpoint");
      if ((local_20 == 0) || (iVar4 = FUN_001d0b3c(local_20), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_20);
        std::__cxx11::string::operator=((string *)(this + 0x68),pcVar3);
      }
      local_20 = FUN_00191498(local_1c,"Location");
      if ((local_20 == 0) || (iVar4 = FUN_001d0b3c(local_20), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_20);
        std::__cxx11::string::operator=((string *)(this + 0x20),pcVar3);
      }
      local_20 = FUN_00191498(local_1c,&DAT_00254764);
      if ((local_20 == 0) || (iVar4 = FUN_001d0b3c(local_20), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_20);
        std::__cxx11::string::operator=((string *)(this + 0x38),pcVar3);
      }
      local_20 = FUN_00191498(local_1c,"StorageClass");
      if ((local_20 == 0) || (iVar4 = FUN_001d0b3c(local_20), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        uVar1 = FUN_001d0b3c(local_20);
        uVar1 = FUN_0022c6b0(uVar1);
        *(undefined4 *)(this + 0x98) = uVar1;
      }
      local_20 = FUN_00191498(local_1c,"Owner");
      std::__cxx11::string::string(asStack_234);
      std::__cxx11::string::string(asStack_24c);
      if (local_20 != 0) {
        local_24 = FUN_00191498(local_20,&DAT_00254784);
        if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (bVar5) {
          pcVar3 = (char *)FUN_001d0b3c(local_24);
          std::__cxx11::string::operator=(asStack_234,pcVar3);
        }
        local_24 = FUN_00191498(local_20,"DisplayName");
        if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (bVar5) {
          pcVar3 = (char *)FUN_001d0b3c(local_24);
          std::__cxx11::string::operator=(asStack_24c,pcVar3);
        }
      }
      Owner::Owner(aOStack_5c,asStack_234,asStack_24c);
      Owner::operator=((Owner *)(this + 0xa0),aOStack_5c);
      Owner::~Owner(aOStack_5c);
      local_20 = FUN_00191498(local_1c,"AccessControlList");
      if (local_20 != 0) {
        local_28 = FUN_00191498(local_20,"Grant");
        if ((local_28 == 0) || (iVar4 = FUN_001d0b3c(local_28), iVar4 == 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (bVar5) {
          uVar1 = FUN_001d0b3c(local_28);
          uVar1 = FUN_0022c778(uVar1);
          *(undefined4 *)(this + 0x9c) = uVar1;
        }
      }
      local_20 = FUN_00191498(local_1c,"DataRedundancyType");
      if ((local_20 == 0) || (iVar4 = FUN_001d0b3c(local_20), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        uVar1 = FUN_001d0b3c(local_20);
        uVar1 = FUN_0022caf8(uVar1);
        *(undefined4 *)(this + 0xd0) = uVar1;
      }
      local_20 = FUN_00191498(local_1c,"Comment");
      if ((local_20 == 0) || (iVar4 = FUN_001d0b3c(local_20), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_20);
        std::__cxx11::string::operator=((string *)(this + 0xd4),pcVar3);
      }
      local_20 = FUN_00191498(local_1c,"ServerSideEncryptionRule");
      if (local_20 != 0) {
        local_2c = FUN_00191498(local_20,"SSEAlgorithm");
        if ((local_2c == 0) || (iVar4 = FUN_001d0b3c(local_2c), iVar4 == 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (bVar5) {
          uVar1 = FUN_001d0b3c(local_2c);
          uVar1 = FUN_0022ca7c(uVar1);
          *(undefined4 *)(this + 0xec) = uVar1;
        }
        local_2c = FUN_00191498(local_20,"KMSMasterKeyID");
        if ((local_2c == 0) || (iVar4 = FUN_001d0b3c(local_2c), iVar4 == 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (bVar5) {
          pcVar3 = (char *)FUN_001d0b3c(local_2c);
          std::__cxx11::string::operator=((string *)(this + 0xf0),pcVar3);
        }
      }
      local_20 = FUN_00191498(local_1c,"Versioning");
      if ((local_20 == 0) || (iVar4 = FUN_001d0b3c(local_20), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        uVar1 = FUN_001d0b3c(local_20);
        uVar1 = FUN_0022cbbc(uVar1);
        *(undefined4 *)(this + 0x108) = uVar1;
      }
      std::__cxx11::string::~string(asStack_24c);
      std::__cxx11::string::~string(asStack_234);
    }
    this[4] = (GetBucketInfoResult)0x1;
  }
LAB_001e85e6:
  FUN_001d1638(auStack_21c);
  return this;
}
