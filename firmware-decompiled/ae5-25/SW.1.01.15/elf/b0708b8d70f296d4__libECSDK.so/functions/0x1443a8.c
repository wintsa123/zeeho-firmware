// 功能：实现 getExePath[abi:cxx11]：查询、读取或获取所需数据；调用 CarbitECSDK::Util::getExePath_abi_cxx11_、getpid、snprintf、readlink、strlen，使用字符串 "/proc/%d/exe"，并访问全局量 LAB_00144430，根据条件分支处理。
// 名称：getExePath[abi:cxx11]
// 地址：0x1443a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Util::getExePath[abi:cxx11]() */

Util * __thiscall CarbitECSDK::Util::getExePath_abi_cxx11_(Util *this)

{
  __pid_t param3;
  ssize_t sVar1;
  size_t sVar2;
  Util *__dest;
  undefined4 uVar3;
  Util *local_1070;
  size_t local_106c;
  undefined4 local_1068 [4];
  char acStack_1058 [64];
  char local_1018 [4096];

  *(Util **)this = this + 8;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (Util)0x0;
  param3 = getpid();
  snprintf(acStack_1058,0x40,"/proc/%d/exe",param3);
  sVar1 = readlink(acStack_1058,local_1018,0xfff);
  local_1070 = (Util *)local_1068;
  if (sVar1 < 1) {
    local_1018[0] = '\0';
  }
  else {
    local_1018[sVar1] = '\0';
  }
  sVar2 = strlen(local_1018);
  FUN_00142554(&local_1070,local_1018,local_1018 + sVar2);
  __dest = *(Util **)this;
  if (local_1070 == (Util *)local_1068) {
    if (local_106c != 0) {
      if (local_106c == 1) {
        *__dest = local_1068[0]._0_1_;
        __dest = *(Util **)this;
      }
      else {
        memcpy(__dest,local_1070,local_106c);
        __dest = *(Util **)this;
      }
    }
    *(size_t *)(this + 4) = local_106c;
    __dest[local_106c] = (Util)0x0;
  }
  else {
    *(Util **)this = local_1070;
    *(size_t *)(this + 4) = local_106c;
    if (this + 8 == __dest) {
      *(undefined4 *)(this + 8) = local_1068[0];
    }
    else {
      uVar3 = *(undefined4 *)(this + 8);
      *(undefined4 *)(this + 8) = local_1068[0];
      if (__dest != (Util *)0x0) {
        local_1070 = __dest;
        local_1068[0] = uVar3;
        goto LAB_00144430;
      }
    }
    local_1070 = (Util *)local_1068;
  }
LAB_00144430:
  local_106c = 0;
  *local_1070 = (Util)0x0;
  if (local_1070 != (Util *)local_1068) {
    operator_delete(local_1070);
  }
  return this;
}
