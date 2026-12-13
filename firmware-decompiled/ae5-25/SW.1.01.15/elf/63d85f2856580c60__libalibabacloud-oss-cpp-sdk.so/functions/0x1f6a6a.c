// 功能：InitiateMultipartUploadResult：执行赋值操作。
// 名称：operator=
// 地址：0x1f6a6a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InitiateMultipartUploadResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string
   const&) */

InitiateMultipartUploadResult * __thiscall
AlibabaCloud::OSS::InitiateMultipartUploadResult::operator=
          (InitiateMultipartUploadResult *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  bool bVar5;
  undefined1 auStack_23c [448];
  string asStack_7c [24];
  string asStack_64 [24];
  string asStack_4c [24];
  allocator aaStack_34 [4];
  allocator aaStack_30 [3];
  char local_2d;
  int local_2c;
  int local_28;
  int local_24;

  FUN_001d158a(auStack_23c,1,0);
  uVar1 = std::__cxx11::string::c_str();
  uVar2 = std::__cxx11::string::size();
  local_24 = FUN_001d1bb0(auStack_23c,uVar1,uVar2);
  if (local_24 != 0) goto LAB_001f6d24;
  local_28 = FUN_001914ce(auStack_23c);
  if (local_28 == 0) {
LAB_001f6afa:
    bVar5 = false;
  }
  else {
    pcVar3 = (char *)FUN_001914b4(local_28);
    iVar4 = strncmp("InitiateMultipartUploadResult",pcVar3,0x1d);
    if (iVar4 != 0) goto LAB_001f6afa;
    bVar5 = true;
  }
  if (bVar5) {
    local_2c = FUN_00191498(local_28,"EncodingType");
    if ((local_2c == 0) || (iVar4 = FUN_001d0b3c(local_2c), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_2c);
      std::__cxx11::string::operator=((string *)(this + 0x68),pcVar3);
    }
    uVar1 = std::__cxx11::string::c_str();
    FUN_0022a6bc(asStack_7c,uVar1);
    uVar1 = 3;
    iVar4 = std::__cxx11::string::compare((uint)asStack_7c,0,(char *)0x3,0x2568c4);
    local_2d = iVar4 == 0;
    std::__cxx11::string::~string(asStack_7c);
    local_2c = FUN_00191498(local_28,"Bucket","Bucket",local_28,uVar1);
    if ((local_2c == 0) || (iVar4 = FUN_001d0b3c(local_2c), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_2c);
      std::__cxx11::string::operator=((string *)(this + 0x20),pcVar3);
    }
    local_2c = FUN_00191498(local_28,&DAT_002568d0);
    if ((local_2c == 0) || (iVar4 = FUN_001d0b3c(local_2c), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      bVar5 = local_2d == '\0';
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_2c);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_64,pcVar3,aaStack_30);
      }
      else {
        pcVar3 = (char *)FUN_001d0b3c(local_2c);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_4c,pcVar3,aaStack_34);
        FUN_002295b8(asStack_64,asStack_4c);
      }
      std::__cxx11::string::operator=((string *)(this + 0x38),asStack_64);
      std::__cxx11::string::~string(asStack_64);
      if (bVar5) {
        std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
      }
      else {
        std::__cxx11::string::~string(asStack_4c);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
      }
    }
    local_2c = FUN_00191498(local_28,"UploadId");
    if ((local_2c == 0) || (iVar4 = FUN_001d0b3c(local_2c), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_2c);
      std::__cxx11::string::operator=((string *)(this + 0x50),pcVar3);
    }
    this[4] = (InitiateMultipartUploadResult)0x1;
  }
LAB_001f6d24:
  FUN_001d1638(auStack_23c);
  return this;
}
