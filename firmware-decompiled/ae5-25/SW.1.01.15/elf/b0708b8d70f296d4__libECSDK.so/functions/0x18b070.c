// 功能：实现 UTF8ToA[abi:cxx11]：处理相关业务逻辑；调用 ECSDK_MARKUP::CMarkup::UTF8ToA_abi_cxx11_、strlen、std::__cxx11::string::_M_replace、operator_new__、std::__cxx11::string::reserve，使用字符串 "UTF-8"，根据条件分支处理，读写参数对象字段。
// 名称：UTF8ToA[abi:cxx11]
// 地址：0x18b070
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::UTF8ToA[abi:cxx11](ECSDK_MARKUP::MCD_CSTR, int*) */

CMarkup * __thiscall
ECSDK_MARKUP::CMarkup::UTF8ToA_abi_cxx11_(CMarkup *this,char *param_2,undefined4 *param_3)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  undefined1 *local_68;
  undefined4 local_64;
  undefined1 local_60 [16];
  undefined1 *local_50;
  undefined4 local_4c;
  undefined1 local_48 [16];
  char *local_38;
  size_t local_34;
  uint local_30;
  undefined4 local_2c;

  *(CMarkup **)this = this + 8;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (CMarkup)0x0;
  local_34 = strlen(param_2);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if (local_34 != 0) {
    local_64 = 0;
    local_60[0] = 0;
    local_4c = 0;
    local_48[0] = 0;
    local_68 = local_60;
    local_50 = local_48;
    std::__cxx11::string::_M_replace((string *)&local_50,0,0,"UTF-8",5);
    local_2c = 0;
    local_38 = param_2;
    local_30 = local_34;
    pcVar1 = operator_new__(local_34 + 1);
    if (*(CMarkup **)this == this + 8) {
      iVar3 = 0xf;
    }
    else {
      iVar3 = *(int *)(this + 8);
    }
    if (iVar3 < (int)local_30) {
      std::__cxx11::string::reserve((string *)this,local_30);
    }
    uVar2 = TextEncoding::PerformConversion((TextEncoding *)&local_68,pcVar1,0);
    std::__cxx11::string::_M_replace((string *)this,0,*(uint *)(this + 4),pcVar1,uVar2);
    operator_delete__(pcVar1);
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = local_2c;
    }
    if (local_50 != local_48) {
      operator_delete(local_50);
    }
    if (local_68 != local_60) {
      operator_delete(local_68);
      return this;
    }
  }
  return this;
}
