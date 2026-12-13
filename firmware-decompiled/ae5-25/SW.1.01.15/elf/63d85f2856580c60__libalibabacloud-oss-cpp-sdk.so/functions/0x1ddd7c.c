// 功能：CompleteMultipartUploadResult：执行赋值操作。
// 名称：operator=
// 地址：0x1ddd7c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CompleteMultipartUploadResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string
   const&) */

CompleteMultipartUploadResult * __thiscall
AlibabaCloud::OSS::CompleteMultipartUploadResult::operator=
          (CompleteMultipartUploadResult *this,string *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 auStack_25c [448];
  string asStack_9c [24];
  string asStack_84 [24];
  string asStack_6c [24];
  allocator aaStack_54 [4];
  string asStack_50 [24];
  string asStack_38 [24];
  allocator aaStack_20 [3];
  char local_1d;
  int local_1c;
  int local_18;
  int local_14;

  iVar2 = std::__cxx11::string::empty();
  if (iVar2 != 0) {
    this[4] = (CompleteMultipartUploadResult)0x1;
    return this;
  }
  FUN_001d158a(auStack_25c,1,0);
  uVar3 = std::__cxx11::string::c_str();
  uVar4 = std::__cxx11::string::size();
  local_14 = FUN_001d1bb0(auStack_25c,uVar3,uVar4);
  if (local_14 != 0) goto LAB_001de0e8;
  local_18 = FUN_001914ce(auStack_25c);
  if (local_18 == 0) {
LAB_001dde26:
    bVar1 = false;
  }
  else {
    pcVar5 = (char *)FUN_001914b4(local_18);
    iVar2 = strncmp("CompleteMultipartUploadResult",pcVar5,0x1d);
    if (iVar2 != 0) goto LAB_001dde26;
    bVar1 = true;
  }
  if (bVar1) {
    local_1c = FUN_00191498(local_18,"EncodingType");
    if ((local_1c == 0) || (iVar2 = FUN_001d0b3c(local_1c), iVar2 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      pcVar5 = (char *)FUN_001d0b3c(local_1c);
      std::__cxx11::string::operator=((string *)(this + 0x98),pcVar5);
    }
    local_1d = 0;
    uVar3 = std::__cxx11::string::c_str();
    FUN_0022a6bc(asStack_9c,uVar3);
    uVar3 = 3;
    iVar2 = std::__cxx11::string::compare((uint)asStack_9c,0,(char *)0x3,0x253200);
    local_1d = iVar2 == 0;
    std::__cxx11::string::~string(asStack_9c);
    local_1c = FUN_00191498(local_18,"Bucket","Bucket",local_18,uVar3);
    if ((local_1c == 0) || (iVar2 = FUN_001d0b3c(local_1c), iVar2 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      pcVar5 = (char *)FUN_001d0b3c(local_1c);
      std::__cxx11::string::operator=((string *)(this + 0x50),pcVar5);
    }
    local_1c = FUN_00191498(local_18,"Location");
    if ((local_1c == 0) || (iVar2 = FUN_001d0b3c(local_1c), iVar2 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      if (local_1d == '\0') {
        pcVar5 = (char *)FUN_001d0b3c(local_1c);
        std::__cxx11::string::operator=((string *)(this + 0x38),pcVar5);
      }
      else {
        pcVar5 = (char *)FUN_001d0b3c(local_1c);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_6c,pcVar5,aaStack_54);
        FUN_002295b8(asStack_84,asStack_6c);
        std::__cxx11::string::operator=((string *)(this + 0x38),asStack_84);
        std::__cxx11::string::~string(asStack_84);
        std::__cxx11::string::~string(asStack_6c);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_54);
      }
    }
    local_1c = FUN_00191498(local_18,&DAT_00253218);
    if ((local_1c == 0) || (iVar2 = FUN_001d0b3c(local_1c), iVar2 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      if (local_1d == '\0') {
        pcVar5 = (char *)FUN_001d0b3c(local_1c);
        std::__cxx11::string::operator=((string *)(this + 0x68),pcVar5);
      }
      else {
        pcVar5 = (char *)FUN_001d0b3c(local_1c);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_38,pcVar5,aaStack_20);
        FUN_002295b8(asStack_50,asStack_38);
        std::__cxx11::string::operator=((string *)(this + 0x68),asStack_50);
        std::__cxx11::string::~string(asStack_50);
        std::__cxx11::string::~string(asStack_38);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
      }
    }
    local_1c = FUN_00191498(local_18,&DAT_0025321c);
    if ((local_1c == 0) || (iVar2 = FUN_001d0b3c(local_1c), iVar2 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      pcVar5 = (char *)FUN_001d0b3c(local_1c);
      std::__cxx11::string::operator=((string *)(this + 0x80),pcVar5);
    }
    this[4] = (CompleteMultipartUploadResult)0x1;
  }
LAB_001de0e8:
  FUN_001d1638(auStack_25c);
  return this;
}
