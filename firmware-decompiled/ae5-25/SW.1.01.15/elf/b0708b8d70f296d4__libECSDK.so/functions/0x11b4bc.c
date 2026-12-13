// 功能：功能未能确认；可见对 std::__throw_system_error、strlen 的调用。
// 名称：getLicenseFields
// 地址：0x11b4bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::getLicenseFields(std::__cxx11::string&, std::__cxx11::string&) */

void __thiscall
CarbitECSDK::ECContext::getLicenseFields(ECContext *this,string *param_1,string *param_2)

{
  int iVar1;
  size_t sVar2;
  ECContext *__s;
  uint uVar3;
  undefined1 *local_58;
  int local_54;
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  __s = this + 0x9b0;
  local_58 = auStack_50;
  sVar2 = strlen((char *)__s);
  FUN_0011a0e8((string *)&local_58,__s,__s + sVar2);
  local_40[0] = auStack_38;
  FUN_0011a0e8(local_40,",","");
  uVar3 = *(uint *)(param_1 + 4);
  if (this[0x5b0] == (ECContext)0x0) {
    std::__cxx11::string::_M_replace(param_1,0,uVar3,"ASDF!@#$asdf1234",0x10);
  }
  else {
    sVar2 = strlen((char *)(this + 0x5b0));
    std::__cxx11::string::_M_replace(param_1,0,uVar3,(char *)(this + 0x5b0),sVar2);
  }
  if (local_54 == 0) {
    std::__cxx11::string::_M_replace((string *)&local_58,0,0,"ECSDK_",6);
    if (0x7fffffffU - local_54 < 7) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((string *)&local_58,"1.1.5.2",7);
  }
  std::__cxx11::string::_M_assign(param_2,(string *)&local_58);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  if (local_58 != auStack_50) {
    operator_delete(local_58);
  }
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return;
}
