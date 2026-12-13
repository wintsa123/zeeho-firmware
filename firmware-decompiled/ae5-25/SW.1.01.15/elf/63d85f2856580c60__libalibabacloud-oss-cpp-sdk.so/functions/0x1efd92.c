// 功能：GetBucketWebsiteResult：执行赋值操作。
// 名称：operator=
// 地址：0x1efd92
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketWebsiteResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&)
    */

GetBucketWebsiteResult * __thiscall
AlibabaCloud::OSS::GetBucketWebsiteResult::operator=(GetBucketWebsiteResult *this,string *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  undefined1 auStack_1dc [448];
  int local_1c;
  int local_18;
  int local_14;

  FUN_001d158a(auStack_1dc,1,0,auStack_1dc,param_1);
  uVar2 = std::__cxx11::string::c_str();
  uVar3 = std::__cxx11::string::size();
  local_18 = FUN_001d1bb0(auStack_1dc,uVar2,uVar3);
  if (local_18 != 0) goto LAB_001eff00;
  local_1c = FUN_001914ce(auStack_1dc);
  if (local_1c == 0) {
LAB_001efe1e:
    bVar1 = false;
  }
  else {
    pcVar4 = (char *)FUN_001914b4(local_1c);
    iVar5 = strncmp("WebsiteConfiguration",pcVar4,0x14);
    if (iVar5 != 0) goto LAB_001efe1e;
    bVar1 = true;
  }
  if (bVar1) {
    local_14 = FUN_00191498(local_1c,"IndexDocument");
    if (local_14 != 0) {
      local_14 = FUN_00191498(local_14,"Suffix");
    }
    if ((local_14 == 0) || (iVar5 = FUN_001d0b3c(local_14), iVar5 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      pcVar4 = (char *)FUN_001d0b3c(local_14);
      std::__cxx11::string::operator=((string *)(this + 0x20),pcVar4);
    }
    local_14 = FUN_00191498(local_1c,"ErrorDocument");
    if (local_14 != 0) {
      local_14 = FUN_00191498(local_14,&DAT_00255374);
    }
    if ((local_14 == 0) || (iVar5 = FUN_001d0b3c(local_14), iVar5 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      pcVar4 = (char *)FUN_001d0b3c(local_14);
      std::__cxx11::string::operator=((string *)(this + 0x38),pcVar4);
    }
    this[4] = (GetBucketWebsiteResult)0x1;
  }
LAB_001eff00:
  FUN_001d1638(auStack_1dc);
  return this;
}
