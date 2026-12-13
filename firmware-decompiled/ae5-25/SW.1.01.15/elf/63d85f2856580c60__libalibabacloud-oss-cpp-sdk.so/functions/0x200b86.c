// 功能：ListObjectsResult：执行赋值操作。
// 名称：operator=
// 地址：0x200b86
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListObjectsResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&) */

ListObjectsResult * __thiscall
AlibabaCloud::OSS::ListObjectsResult::operator=(ListObjectsResult *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  bool bVar5;
  ObjectSummary aOStack_410 [24];
  string asStack_3f8 [24];
  longlong local_3e0;
  string asStack_3d8 [24];
  string asStack_3c0 [24];
  string asStack_3a8 [24];
  Owner aOStack_390 [52];
  string asStack_35c [24];
  string asStack_344 [24];
  undefined1 auStack_32c [448];
  string asStack_16c [24];
  string asStack_154 [24];
  string asStack_13c [24];
  allocator aaStack_124 [4];
  allocator aaStack_120 [4];
  string asStack_11c [24];
  string asStack_104 [24];
  allocator aaStack_ec [4];
  allocator aaStack_e8 [4];
  string asStack_e4 [24];
  Owner aOStack_cc [48];
  string asStack_9c [24];
  string asStack_84 [24];
  string asStack_6c [24];
  string asStack_54 [24];
  int local_3c;
  int local_38;
  char local_31;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  FUN_001d158a(auStack_32c,1,0);
  uVar1 = std::__cxx11::string::c_str();
  uVar2 = std::__cxx11::string::size();
  local_2c = FUN_001d1bb0(auStack_32c,uVar1,uVar2);
  if (local_2c != 0) goto LAB_002014de;
  local_30 = FUN_001914ce(auStack_32c);
  if (local_30 == 0) {
LAB_00200c18:
    bVar5 = false;
  }
  else {
    pcVar3 = (char *)FUN_001914b4(local_30);
    iVar4 = strncmp("ListBucketResult",pcVar3,0x10);
    if (iVar4 != 0) goto LAB_00200c18;
    bVar5 = true;
  }
  if (bVar5) {
    local_24 = FUN_00191498(local_30,&DAT_00257a28);
    if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_24);
      std::__cxx11::string::operator=((string *)(this + 0x20),pcVar3);
    }
    local_24 = FUN_00191498(local_30,"Prefix");
    if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_24);
      std::__cxx11::string::operator=((string *)(this + 0x38),pcVar3);
    }
    local_24 = FUN_00191498(local_30,"Marker");
    if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_24);
      std::__cxx11::string::operator=((string *)(this + 0x50),pcVar3);
    }
    local_24 = FUN_00191498(local_30,"Delimiter");
    if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_24);
      std::__cxx11::string::operator=((string *)(this + 0x68),pcVar3);
    }
    local_24 = FUN_00191498(local_30,"MaxKeys");
    if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_24);
      iVar4 = atoi(pcVar3);
      *(int *)(this + 0xb4) = iVar4;
    }
    local_24 = FUN_00191498(local_30,"IsTruncated");
    if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_24);
      iVar4 = strncmp("true",pcVar3,4);
      this[0xb0] = (ListObjectsResult)(iVar4 == 0);
    }
    local_24 = FUN_00191498(local_30,"NextMarker");
    if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_24);
      std::__cxx11::string::operator=((string *)(this + 0x80),pcVar3);
    }
    local_24 = FUN_00191498(local_30,"EncodingType");
    if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_24);
      std::__cxx11::string::operator=((string *)(this + 0x98),pcVar3);
    }
    uVar1 = std::__cxx11::string::c_str();
    FUN_0022a6bc(asStack_16c,uVar1);
    uVar1 = 3;
    iVar4 = std::__cxx11::string::compare((uint)asStack_16c,0,(char *)0x3,0x257a84);
    local_31 = iVar4 == 0;
    std::__cxx11::string::~string(asStack_16c);
    for (local_24 = FUN_00191498(local_30,"CommonPrefixes","CommonPrefixes",local_30,uVar1);
        local_24 != 0; local_24 = FUN_001e3e8a(local_24,"CommonPrefixes")) {
      local_38 = FUN_00191498(local_24,"Prefix","Prefix",local_24,uVar1);
      if ((local_38 == 0) || (iVar4 = FUN_001d0b3c(local_38), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        bVar5 = local_31 == '\0';
        if (bVar5) {
          pcVar3 = (char *)FUN_001d0b3c(local_38);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_154,pcVar3,aaStack_120);
        }
        else {
          pcVar3 = (char *)FUN_001d0b3c(local_38);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_13c,pcVar3,aaStack_124);
          FUN_002295b8(asStack_154,asStack_13c);
        }
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                   (this + 0xb8),asStack_154);
        std::__cxx11::string::~string(asStack_154);
        if (bVar5) {
          std::allocator<char>::~allocator((allocator<char> *)aaStack_120);
        }
        else {
          std::__cxx11::string::~string(asStack_13c);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_124);
        }
      }
    }
    for (local_28 = FUN_00191498(local_30,"Contents","Contents",local_30,uVar1); local_28 != 0;
        local_28 = FUN_001e3e8a(local_28,"Contents")) {
      ObjectSummary::ObjectSummary(aOStack_410);
      local_24 = FUN_00191498(local_28,&DAT_00257aa4);
      if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        bVar5 = local_31 == '\0';
        if (bVar5) {
          pcVar3 = (char *)FUN_001d0b3c(local_24);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_11c,pcVar3,aaStack_e8);
        }
        else {
          pcVar3 = (char *)FUN_001d0b3c(local_24);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_104,pcVar3,aaStack_ec);
          FUN_002295b8(asStack_11c,asStack_104);
        }
        std::__cxx11::string::operator=((string *)aOStack_410,asStack_11c);
        std::__cxx11::string::~string(asStack_11c);
        if (bVar5) {
          std::allocator<char>::~allocator((allocator<char> *)aaStack_e8);
        }
        else {
          std::__cxx11::string::~string(asStack_104);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_ec);
        }
      }
      local_24 = FUN_00191498(local_28,"LastModified");
      if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_24);
        std::__cxx11::string::operator=(asStack_3d8,pcVar3);
      }
      local_24 = FUN_00191498(local_28,&DAT_00257ab8);
      if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        uVar1 = FUN_001d0b3c(local_24);
        FUN_0022a65c(asStack_e4,uVar1);
        std::__cxx11::string::operator=(asStack_3f8,asStack_e4);
        std::__cxx11::string::~string(asStack_e4);
      }
      local_24 = FUN_00191498(local_28,&DAT_00257ac0);
      if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_24);
        local_3e0 = atoll(pcVar3);
      }
      local_24 = FUN_00191498(local_28,"StorageClass");
      if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_24);
        std::__cxx11::string::operator=(asStack_3c0,pcVar3);
      }
      local_24 = FUN_00191498(local_28,&DAT_00257ad8);
      if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_24);
        std::__cxx11::string::operator=(asStack_3a8,pcVar3);
      }
      local_24 = FUN_00191498(local_28,"Owner");
      std::__cxx11::string::string(asStack_344);
      std::__cxx11::string::string(asStack_35c);
      if (local_24 != 0) {
        local_3c = FUN_00191498(local_24,&DAT_00257ae8);
        if ((local_3c == 0) || (iVar4 = FUN_001d0b3c(local_3c), iVar4 == 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (bVar5) {
          pcVar3 = (char *)FUN_001d0b3c(local_3c);
          std::__cxx11::string::operator=(asStack_344,pcVar3);
        }
        local_3c = FUN_00191498(local_24,"DisplayName");
        if ((local_3c == 0) || (iVar4 = FUN_001d0b3c(local_3c), iVar4 == 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (bVar5) {
          pcVar3 = (char *)FUN_001d0b3c(local_3c);
          std::__cxx11::string::operator=(asStack_35c,pcVar3);
        }
      }
      Owner::Owner(aOStack_cc,asStack_344,asStack_35c);
      Owner::operator=(aOStack_390,aOStack_cc);
      Owner::~Owner(aOStack_cc);
      std::vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
      ::push_back((vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
                   *)(this + 0xc4),aOStack_410);
      std::__cxx11::string::~string(asStack_35c);
      std::__cxx11::string::~string(asStack_344);
      ObjectSummary::~ObjectSummary(aOStack_410);
    }
    if (local_31 != '\0') {
      FUN_002295b8(asStack_9c,this + 0x68);
      std::__cxx11::string::operator=((string *)(this + 0x68),asStack_9c);
      std::__cxx11::string::~string(asStack_9c);
      FUN_002295b8(asStack_84,this + 0x50);
      std::__cxx11::string::operator=((string *)(this + 0x50),asStack_84);
      std::__cxx11::string::~string(asStack_84);
      FUN_002295b8(asStack_6c,this + 0x80);
      std::__cxx11::string::operator=((string *)(this + 0x80),asStack_6c);
      std::__cxx11::string::~string(asStack_6c);
      FUN_002295b8(asStack_54,this + 0x38);
      std::__cxx11::string::operator=((string *)(this + 0x38),asStack_54);
      std::__cxx11::string::~string(asStack_54);
    }
  }
  this[4] = (ListObjectsResult)0x1;
LAB_002014de:
  FUN_001d1638(auStack_32c);
  return this;
}
