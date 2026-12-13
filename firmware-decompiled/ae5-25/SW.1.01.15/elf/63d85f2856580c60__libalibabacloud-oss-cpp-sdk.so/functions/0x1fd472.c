// 功能：ListMultipartUploadsResult：执行赋值操作。
// 名称：operator=
// 地址：0x1fd472
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListMultipartUploadsResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string
   const&) */

ListMultipartUploadsResult * __thiscall
AlibabaCloud::OSS::ListMultipartUploadsResult::operator=
          (ListMultipartUploadsResult *this,string *param_1)

{
  ListMultipartUploadsResult LVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  ulong uVar6;
  bool bVar7;
  string asStack_338 [24];
  string asStack_320 [24];
  string asStack_308 [24];
  undefined1 auStack_2f0 [448];
  string asStack_130 [24];
  string asStack_118 [24];
  string asStack_100 [24];
  allocator aaStack_e8 [4];
  allocator aaStack_e4 [4];
  string asStack_e0 [24];
  string asStack_c8 [24];
  allocator aaStack_b0 [4];
  allocator aaStack_ac [4];
  string asStack_a8 [24];
  string asStack_90 [24];
  allocator aaStack_78 [4];
  allocator aaStack_74 [4];
  string asStack_70 [24];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  allocator aaStack_3c [4];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  char local_25;
  int local_24;

  FUN_001d158a(auStack_2f0,1,0);
  uVar2 = std::__cxx11::string::c_str();
  uVar3 = std::__cxx11::string::size();
  local_30 = FUN_001d1bb0(auStack_2f0,uVar2,uVar3);
  if (local_30 != 0) goto LAB_001fdc0a;
  local_34 = FUN_001914ce(auStack_2f0);
  if (local_34 == 0) {
LAB_001fd504:
    bVar7 = false;
  }
  else {
    pcVar4 = (char *)FUN_001914b4(local_34);
    iVar5 = strncmp("ListMultipartUploadsResult",pcVar4,0x1a);
    if (iVar5 != 0) goto LAB_001fd504;
    bVar7 = true;
  }
  if (bVar7) {
    local_24 = FUN_00191498(local_34,"Bucket");
    if ((local_24 == 0) || (iVar5 = FUN_001d0b3c(local_24), iVar5 == 0)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      pcVar4 = (char *)FUN_001d0b3c(local_24);
      std::__cxx11::string::operator=((string *)(this + 0x20),pcVar4);
    }
    local_24 = FUN_00191498(local_34,"EncodingType");
    local_25 = '\0';
    if ((local_24 == 0) || (iVar5 = FUN_001d0b3c(local_24), iVar5 == 0)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      pcVar4 = (char *)FUN_001d0b3c(local_24);
      std::__cxx11::string::operator=((string *)(this + 0x68),pcVar4);
      uVar2 = std::__cxx11::string::c_str();
      FUN_0022a6bc(asStack_130,uVar2);
      iVar5 = std::__cxx11::string::compare((uint)asStack_130,0,(char *)0x3,0x257708);
      local_25 = iVar5 == 0;
      std::__cxx11::string::~string(asStack_130);
    }
    local_24 = FUN_00191498(local_34,"KeyMarker");
    if ((local_24 == 0) || (iVar5 = FUN_001d0b3c(local_24), iVar5 == 0)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      bVar7 = local_25 == '\0';
      if (bVar7) {
        pcVar4 = (char *)FUN_001d0b3c(local_24);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_118,pcVar4,aaStack_e4);
      }
      else {
        pcVar4 = (char *)FUN_001d0b3c(local_24);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_100,pcVar4,aaStack_e8);
        FUN_002295b8(asStack_118,asStack_100);
      }
      std::__cxx11::string::operator=((string *)(this + 0x38),asStack_118);
      std::__cxx11::string::~string(asStack_118);
      if (bVar7) {
        std::allocator<char>::~allocator((allocator<char> *)aaStack_e4);
      }
      else {
        std::__cxx11::string::~string(asStack_100);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_e8);
      }
    }
    local_24 = FUN_00191498(local_34,"UploadIdMarker");
    if ((local_24 == 0) || (iVar5 = FUN_001d0b3c(local_24), iVar5 == 0)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      pcVar4 = (char *)FUN_001d0b3c(local_24);
      std::__cxx11::string::operator=((string *)(this + 0x50),pcVar4);
    }
    local_24 = FUN_00191498(local_34,"NextKeyMarker");
    if ((local_24 == 0) || (iVar5 = FUN_001d0b3c(local_24), iVar5 == 0)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      bVar7 = local_25 == '\0';
      if (bVar7) {
        pcVar4 = (char *)FUN_001d0b3c(local_24);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_e0,pcVar4,aaStack_ac);
      }
      else {
        pcVar4 = (char *)FUN_001d0b3c(local_24);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_c8,pcVar4,aaStack_b0);
        FUN_002295b8(asStack_e0,asStack_c8);
      }
      std::__cxx11::string::operator=((string *)(this + 0x80),asStack_e0);
      std::__cxx11::string::~string(asStack_e0);
      if (bVar7) {
        std::allocator<char>::~allocator((allocator<char> *)aaStack_ac);
      }
      else {
        std::__cxx11::string::~string(asStack_c8);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_b0);
      }
    }
    local_24 = FUN_00191498(local_34,"NextUploadIdMarker");
    if ((local_24 == 0) || (iVar5 = FUN_001d0b3c(local_24), iVar5 == 0)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      pcVar4 = (char *)FUN_001d0b3c(local_24);
      std::__cxx11::string::operator=((string *)(this + 0x98),pcVar4);
    }
    local_24 = FUN_00191498(local_34,"MaxUploads");
    if ((local_24 == 0) || (iVar5 = FUN_001d0b3c(local_24), iVar5 == 0)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      pcVar4 = (char *)FUN_001d0b3c(local_24);
      uVar6 = strtoul(pcVar4,(char **)0x0,10);
      *(ulong *)(this + 0xb0) = uVar6;
    }
    for (local_24 = FUN_00191498(local_34,"CommonPrefixes"); local_24 != 0;
        local_24 = FUN_001e3e8a(local_24,"CommonPrefixes")) {
      local_38 = FUN_00191498(local_24,"Prefix");
      if ((local_38 == 0) || (iVar5 = FUN_001d0b3c(local_38), iVar5 == 0)) {
        bVar7 = false;
      }
      else {
        bVar7 = true;
      }
      if (bVar7) {
        bVar7 = local_25 == '\0';
        if (bVar7) {
          pcVar4 = (char *)FUN_001d0b3c(local_38);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_a8,pcVar4,aaStack_74);
        }
        else {
          pcVar4 = (char *)FUN_001d0b3c(local_38);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_90,pcVar4,aaStack_78);
          FUN_002295b8(asStack_a8,asStack_90);
        }
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                   (this + 0xb8),asStack_a8);
        std::__cxx11::string::~string(asStack_a8);
        if (bVar7) {
          std::allocator<char>::~allocator((allocator<char> *)aaStack_74);
        }
        else {
          std::__cxx11::string::~string(asStack_90);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
        }
      }
    }
    local_24 = FUN_00191498(local_34,"IsTruncated");
    if ((local_24 == 0) || (iVar5 = FUN_001d0b3c(local_24), iVar5 == 0)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      LVar1 = (ListMultipartUploadsResult)FUN_001d102a(local_24,0);
      this[0xb4] = LVar1;
    }
    for (local_2c = FUN_00191498(local_34,"Upload"); local_2c != 0;
        local_2c = FUN_001e3e8a(local_2c,"Upload")) {
      FUN_001fdd10(asStack_338);
      local_24 = FUN_00191498(local_2c,&DAT_00257784);
      if ((local_24 == 0) || (iVar5 = FUN_001d0b3c(local_24), iVar5 == 0)) {
        bVar7 = false;
      }
      else {
        bVar7 = true;
      }
      if (bVar7) {
        bVar7 = local_25 == '\0';
        if (bVar7) {
          pcVar4 = (char *)FUN_001d0b3c(local_24);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_70,pcVar4,aaStack_3c);
        }
        else {
          pcVar4 = (char *)FUN_001d0b3c(local_24);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_58,pcVar4,aaStack_40);
          FUN_002295b8(asStack_70,asStack_58);
        }
        std::__cxx11::string::operator=(asStack_338,asStack_70);
        std::__cxx11::string::~string(asStack_70);
        if (bVar7) {
          std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
        }
        else {
          std::__cxx11::string::~string(asStack_58);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
        }
      }
      local_24 = FUN_00191498(local_2c,"UploadId");
      if ((local_24 == 0) || (iVar5 = FUN_001d0b3c(local_24), iVar5 == 0)) {
        bVar7 = false;
      }
      else {
        bVar7 = true;
      }
      if (bVar7) {
        pcVar4 = (char *)FUN_001d0b3c(local_24);
        std::__cxx11::string::operator=(asStack_320,pcVar4);
      }
      local_24 = FUN_00191498(local_2c,"Initiated");
      if ((local_24 == 0) || (iVar5 = FUN_001d0b3c(local_24), iVar5 == 0)) {
        bVar7 = false;
      }
      else {
        bVar7 = true;
      }
      if (bVar7) {
        pcVar4 = (char *)FUN_001d0b3c(local_24);
        std::__cxx11::string::operator=(asStack_308,pcVar4);
      }
      FUN_001fdd5e(this + 0xc4,asStack_338);
      FUN_0019b68a(asStack_338);
    }
    this[4] = (ListMultipartUploadsResult)0x1;
  }
LAB_001fdc0a:
  FUN_001d1638(auStack_2f0);
  return this;
}
