// 功能：GetBucketPaymentResult：执行赋值操作。
// 名称：operator=
// 地址：0x1eda82
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketPaymentResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&)
    */

GetBucketPaymentResult * __thiscall
AlibabaCloud::OSS::GetBucketPaymentResult::operator=(GetBucketPaymentResult *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *__s2;
  int iVar3;
  bool bVar4;
  undefined1 auStack_1dc [448];
  int local_1c;
  int local_18;
  int local_14;

  FUN_001d158a(auStack_1dc,1,0,auStack_1dc,param_1);
  uVar1 = std::__cxx11::string::c_str();
  uVar2 = std::__cxx11::string::size();
  local_14 = FUN_001d1bb0(auStack_1dc,uVar1,uVar2);
  if (local_14 != 0) goto LAB_001edb66;
  local_18 = FUN_001914ce(auStack_1dc);
  if (local_18 == 0) {
LAB_001edb0c:
    bVar4 = false;
  }
  else {
    __s2 = (char *)FUN_001914b4(local_18);
    iVar3 = strncmp("RequestPaymentConfiguration",__s2,0x1b);
    if (iVar3 != 0) goto LAB_001edb0c;
    bVar4 = true;
  }
  if (bVar4) {
    local_1c = FUN_00191498(local_18,"Payer");
    if ((local_1c == 0) || (iVar3 = FUN_001d0b3c(local_1c), iVar3 == 0)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if (bVar4) {
      uVar1 = FUN_001d0b3c(local_1c);
      uVar1 = FUN_0022c9dc(uVar1);
      *(undefined4 *)(this + 0x20) = uVar1;
    }
    this[4] = (GetBucketPaymentResult)0x1;
  }
LAB_001edb66:
  FUN_001d1638(auStack_1dc);
  return this;
}
