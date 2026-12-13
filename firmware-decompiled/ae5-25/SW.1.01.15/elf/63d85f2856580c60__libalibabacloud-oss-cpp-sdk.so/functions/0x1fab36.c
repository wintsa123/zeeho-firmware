// 功能：ListBucketsResult：执行赋值操作。
// 名称：operator=
// 地址：0x1fab36
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListBucketsResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&) */

ListBucketsResult * __thiscall
AlibabaCloud::OSS::ListBucketsResult::operator=(ListBucketsResult *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  bool bVar5;
  Owner aOStack_2f4 [48];
  Bucket aBStack_2c4 [24];
  string asStack_2ac [24];
  string asStack_294 [24];
  string asStack_27c [24];
  string asStack_264 [24];
  undefined4 local_24c;
  Owner aOStack_248 [48];
  string asStack_218 [24];
  string asStack_200 [24];
  undefined1 auStack_1e8 [448];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  FUN_001d158a(auStack_1e8,1,0,auStack_1e8,param_1);
  uVar1 = std::__cxx11::string::c_str();
  uVar2 = std::__cxx11::string::size();
  local_18 = FUN_001d1bb0(auStack_1e8,uVar1,uVar2);
  if (local_18 != 0) goto LAB_001fb0b4;
  local_1c = FUN_001914ce(auStack_1e8);
  if (local_1c == 0) {
LAB_001fabc6:
    bVar5 = false;
  }
  else {
    pcVar3 = (char *)FUN_001914b4(local_1c);
    iVar4 = strncmp("ListAllMyBucketsResult",pcVar3,0x16);
    if (iVar4 != 0) goto LAB_001fabc6;
    bVar5 = true;
  }
  if (bVar5) {
    local_20 = FUN_00191498(local_1c,"Prefix");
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
    local_20 = FUN_00191498(local_1c,"Marker");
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
    local_20 = FUN_00191498(local_1c,"MaxKeys");
    if ((local_20 == 0) || (iVar4 = FUN_001d0b3c(local_20), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_20);
      iVar4 = atoi(pcVar3);
      *(int *)(this + 0x6c) = iVar4;
    }
    local_20 = FUN_00191498(local_1c,"IsTruncated");
    if ((local_20 == 0) || (iVar4 = FUN_001d0b3c(local_20), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_20);
      iVar4 = strncmp("true",pcVar3,4);
      this[0x68] = (ListBucketsResult)(iVar4 == 0);
    }
    local_20 = FUN_00191498(local_1c,"NextMarker");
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
    local_20 = FUN_00191498(local_1c,"Owner");
    std::__cxx11::string::string(asStack_200);
    std::__cxx11::string::string(asStack_218);
    if (local_20 != 0) {
      local_24 = FUN_00191498(local_20,&DAT_00257018);
      if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_24);
        std::__cxx11::string::operator=(asStack_200,pcVar3);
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
        std::__cxx11::string::operator=(asStack_218,pcVar3);
      }
    }
    Owner::Owner(aOStack_2f4,asStack_200,asStack_218);
    local_28 = FUN_00191498(local_1c,"Buckets");
    if (local_28 != 0) {
      for (local_14 = FUN_00191498(local_28,"Bucket"); local_14 != 0;
          local_14 = FUN_001e3e8a(local_14,0)) {
        Bucket::Bucket(aBStack_2c4);
        local_20 = FUN_00191498(local_14,"CreationDate");
        if ((local_20 == 0) || (iVar4 = FUN_001d0b3c(local_20), iVar4 == 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (bVar5) {
          pcVar3 = (char *)FUN_001d0b3c(local_20);
          std::__cxx11::string::operator=(asStack_294,pcVar3);
        }
        local_20 = FUN_00191498(local_14,"ExtranetEndpoint");
        if ((local_20 == 0) || (iVar4 = FUN_001d0b3c(local_20), iVar4 == 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (bVar5) {
          pcVar3 = (char *)FUN_001d0b3c(local_20);
          std::__cxx11::string::operator=(asStack_264,pcVar3);
        }
        local_20 = FUN_00191498(local_14,"IntranetEndpoint");
        if ((local_20 == 0) || (iVar4 = FUN_001d0b3c(local_20), iVar4 == 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (bVar5) {
          pcVar3 = (char *)FUN_001d0b3c(local_20);
          std::__cxx11::string::operator=(asStack_27c,pcVar3);
        }
        local_20 = FUN_00191498(local_14,"Location");
        if ((local_20 == 0) || (iVar4 = FUN_001d0b3c(local_20), iVar4 == 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (bVar5) {
          pcVar3 = (char *)FUN_001d0b3c(local_20);
          std::__cxx11::string::operator=((string *)aBStack_2c4,pcVar3);
        }
        local_20 = FUN_00191498(local_14,&DAT_0025707c);
        if ((local_20 == 0) || (iVar4 = FUN_001d0b3c(local_20), iVar4 == 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (bVar5) {
          pcVar3 = (char *)FUN_001d0b3c(local_20);
          std::__cxx11::string::operator=(asStack_2ac,pcVar3);
        }
        local_20 = FUN_00191498(local_14,"StorageClass");
        if ((local_20 == 0) || (iVar4 = FUN_001d0b3c(local_20), iVar4 == 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (bVar5) {
          uVar1 = FUN_001d0b3c(local_20);
          local_24c = FUN_0022c6b0(uVar1);
        }
        Owner::operator=(aOStack_248,aOStack_2f4);
        std::vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>>::push_back
                  ((vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>> *)
                   (this + 0x70),aBStack_2c4);
        Bucket::~Bucket(aBStack_2c4);
      }
    }
    Owner::~Owner(aOStack_2f4);
    std::__cxx11::string::~string(asStack_218);
    std::__cxx11::string::~string(asStack_200);
  }
  this[4] = (ListBucketsResult)0x1;
LAB_001fb0b4:
  FUN_001d1638(auStack_1e8);
  return this;
}
