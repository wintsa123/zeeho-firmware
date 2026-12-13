// 功能：UploadPartCopyResult：执行赋值操作。
// 名称：operator=
// 地址：0x2120ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartCopyResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&) */

UploadPartCopyResult * __thiscall
AlibabaCloud::OSS::UploadPartCopyResult::operator=(UploadPartCopyResult *this,string *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  undefined1 auStack_1f4 [448];
  string asStack_34 [24];
  int local_1c;
  int local_18;
  int local_14;

  FUN_001d158a(auStack_1f4,1,0,auStack_1f4,param_1);
  uVar2 = std::__cxx11::string::c_str();
  uVar3 = std::__cxx11::string::size();
  local_14 = FUN_001d1bb0(auStack_1f4,uVar2,uVar3);
  if (local_14 != 0) goto LAB_002121fa;
  local_18 = FUN_001914ce(auStack_1f4);
  if (local_18 == 0) {
LAB_00212136:
    bVar1 = false;
  }
  else {
    pcVar4 = (char *)FUN_001914b4(local_18);
    iVar5 = strncmp("CopyPartResult",pcVar4,0xe);
    if (iVar5 != 0) goto LAB_00212136;
    bVar1 = true;
  }
  if (bVar1) {
    local_1c = FUN_00191498(local_18,"LastModified");
    if ((local_1c == 0) || (iVar5 = FUN_001d0b3c(local_1c), iVar5 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      pcVar4 = (char *)FUN_001d0b3c(local_1c);
      std::__cxx11::string::operator=((string *)(this + 0x38),pcVar4);
    }
    local_1c = FUN_00191498(local_18,&DAT_0025cc14);
    if ((local_1c == 0) || (iVar5 = FUN_001d0b3c(local_1c), iVar5 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      uVar2 = FUN_001d0b3c(local_1c);
      FUN_0022a65c(asStack_34,uVar2);
      std::__cxx11::string::operator=((string *)(this + 0x50),asStack_34);
      std::__cxx11::string::~string(asStack_34);
    }
    this[4] = (UploadPartCopyResult)0x1;
  }
LAB_002121fa:
  FUN_001d1638(auStack_1f4);
  return this;
}
