// 功能：GetLiveChannelInfoResult：执行赋值操作。
// 名称：operator=
// 地址：0x1f1652
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetLiveChannelInfoResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string
   const&) */

GetLiveChannelInfoResult * __thiscall
AlibabaCloud::OSS::GetLiveChannelInfoResult::operator=
          (GetLiveChannelInfoResult *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  bool bVar5;
  ulonglong uVar6;
  undefined1 auStack_1e0 [448];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  FUN_001d158a(auStack_1e0,1,0,auStack_1e0,param_1);
  uVar1 = std::__cxx11::string::c_str();
  uVar2 = std::__cxx11::string::size();
  local_14 = FUN_001d1bb0(auStack_1e0,uVar1,uVar2);
  if (local_14 != 0) goto LAB_001f18ea;
  local_18 = FUN_001914ce(auStack_1e0);
  if (local_18 == 0) {
LAB_001f16de:
    bVar5 = false;
  }
  else {
    pcVar3 = (char *)FUN_001914b4(local_18);
    iVar4 = strncmp("LiveChannelConfiguration",pcVar3,0x18);
    if (iVar4 != 0) goto LAB_001f16de;
    bVar5 = true;
  }
  if (bVar5) {
    local_1c = FUN_00191498(local_18,"Description");
    if ((local_1c == 0) || (iVar4 = FUN_001d0b3c(local_1c), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_1c);
      std::__cxx11::string::operator=((string *)(this + 0x3c),pcVar3);
    }
    local_1c = FUN_00191498(local_18,"Status");
    if ((local_1c == 0) || (iVar4 = FUN_001d0b3c(local_1c), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      uVar1 = FUN_001d0b3c(local_1c);
      uVar1 = FUN_0022c8ec(uVar1);
      *(undefined4 *)(this + 0x38) = uVar1;
    }
    local_20 = FUN_00191498(local_18,"Target");
    if (local_20 != 0) {
      local_1c = FUN_00191498(local_20,&DAT_00255994);
      if ((local_1c == 0) || (iVar4 = FUN_001d0b3c(local_1c), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_1c);
        std::__cxx11::string::operator=((string *)(this + 0x20),pcVar3);
      }
      local_1c = FUN_00191498(local_20,"FragDuration");
      if ((local_1c == 0) || (iVar4 = FUN_001d0b3c(local_1c), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_1c);
        uVar6 = strtoull(pcVar3,(char **)0x0,10);
        *(ulonglong *)(this + 0x70) = uVar6;
      }
      local_1c = FUN_00191498(local_20,"FragCount");
      if ((local_1c == 0) || (iVar4 = FUN_001d0b3c(local_1c), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_1c);
        uVar6 = strtoull(pcVar3,(char **)0x0,10);
        *(ulonglong *)(this + 0x78) = uVar6;
      }
      local_1c = FUN_00191498(local_20,"PlaylistName");
      if ((local_1c == 0) || (iVar4 = FUN_001d0b3c(local_1c), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_1c);
        std::__cxx11::string::operator=((string *)(this + 0x54),pcVar3);
      }
    }
    this[4] = (GetLiveChannelInfoResult)0x1;
  }
LAB_001f18ea:
  FUN_001d1638(auStack_1e0);
  return this;
}
