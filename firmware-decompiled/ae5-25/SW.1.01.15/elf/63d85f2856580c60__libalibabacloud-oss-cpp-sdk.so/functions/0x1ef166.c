// 功能：GetBucketStorageCapacityResult：执行赋值操作。
// 名称：operator=
// 地址：0x1ef166
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketStorageCapacityResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string
   const&) */

GetBucketStorageCapacityResult * __thiscall
AlibabaCloud::OSS::GetBucketStorageCapacityResult::operator=
          (GetBucketStorageCapacityResult *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  bool bVar5;
  longlong lVar6;
  undefined1 auStack_1dc [448];
  int local_1c;
  int local_18;
  int local_14;

  FUN_001d158a(auStack_1dc,1,0,auStack_1dc,param_1);
  uVar1 = std::__cxx11::string::c_str();
  uVar2 = std::__cxx11::string::size();
  local_14 = FUN_001d1bb0(auStack_1dc,uVar1,uVar2);
  if (local_14 != 0) goto LAB_001ef24e;
  local_18 = FUN_001914ce(auStack_1dc);
  if (local_18 == 0) {
LAB_001ef1f0:
    bVar5 = false;
  }
  else {
    pcVar3 = (char *)FUN_001914b4(local_18);
    iVar4 = strncmp("BucketUserQos",pcVar3,0xd);
    if (iVar4 != 0) goto LAB_001ef1f0;
    bVar5 = true;
  }
  if (bVar5) {
    local_1c = FUN_00191498(local_18,"StorageCapacity");
    if ((local_1c == 0) || (iVar4 = FUN_001d0b3c(local_1c), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_1c);
      lVar6 = atoll(pcVar3);
      *(longlong *)(this + 0x20) = lVar6;
    }
    this[4] = (GetBucketStorageCapacityResult)0x1;
  }
LAB_001ef24e:
  FUN_001d1638(auStack_1dc);
  return this;
}
