// 功能：PutLiveChannelResult：执行赋值操作。
// 名称：operator=
// 地址：0x207a72
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutLiveChannelResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&) */

PutLiveChannelResult * __thiscall
AlibabaCloud::OSS::PutLiveChannelResult::operator=(PutLiveChannelResult *this,string *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  undefined1 auStack_1e4 [448];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  FUN_001d158a(auStack_1e4,1,0,auStack_1e4,param_1);
  uVar2 = std::__cxx11::string::c_str();
  uVar3 = std::__cxx11::string::size();
  local_18 = FUN_001d1bb0(auStack_1e4,uVar2,uVar3);
  if (local_18 != 0) goto LAB_00207bc2;
  local_1c = FUN_001914ce(auStack_1e4);
  if (local_1c == 0) {
LAB_00207afc:
    bVar1 = false;
  }
  else {
    pcVar4 = (char *)FUN_001914b4(local_1c);
    iVar5 = strncmp("CreateLiveChannelResult",pcVar4,0x17);
    if (iVar5 != 0) goto LAB_00207afc;
    bVar1 = true;
  }
  if (bVar1) {
    local_20 = FUN_00191498(local_1c,"PublishUrls");
    if ((local_20 == 0) || (local_14 = FUN_00191498(local_20,&DAT_00259d68), local_14 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      pcVar4 = (char *)FUN_001d0b3c(local_14);
      std::__cxx11::string::operator=((string *)(this + 0x20),pcVar4);
    }
    local_24 = FUN_00191498(local_1c,"PlayUrls");
    if ((local_24 == 0) || (local_14 = FUN_00191498(local_24,&DAT_00259d68), local_14 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      pcVar4 = (char *)FUN_001d0b3c(local_14);
      std::__cxx11::string::operator=((string *)(this + 0x38),pcVar4);
    }
  }
  this[4] = (PutLiveChannelResult)0x1;
LAB_00207bc2:
  FUN_001d1638(auStack_1e4);
  return this;
}
