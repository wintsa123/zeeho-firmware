// 功能：功能未能确认；可见对 android::SortedVectorImpl::SortedVectorImpl、std::__cxx11::string::_M_assign 的调用。
// 名称：FUN_00024758
// 地址：0x24758
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int * FUN_00024758(int *param_1,undefined4 param_2)

{
  undefined4 *__s;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined1 auStack_40 [28];

  FUN_00017c9c(auStack_40,"SupplicantController","SupplicantController","SupplicantController",0);
  __s = operator_new(0x10c8);
  memset(__s,0,0x10c8);
  __s[2] = __s + 4;
  *(undefined1 *)(__s + 4) = 0;
  __s[8] = __s + 10;
  *(undefined1 *)(__s + 10) = 0;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(__s + 0x42d),0x1c,0);
  *param_1 = (int)__s;
  __s[0x42d] = &PTR_FUN_0002465c_1_0003ee44;
  *__s = param_2;
  std::__cxx11::string::_M_assign((string *)(__s + 2));
  std::__cxx11::string::_M_assign((string *)(*param_1 + 0x20));
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 4) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x44) = 0;
  *(undefined4 *)(iVar1 + 0x48) = 0xffffffff;
  android::VectorImpl::clear();
  iVar1 = socketpair(1,1,0,(int *)(*param_1 + 0x38));
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __android_log_print(6,"SupplicantController","Create socket pair fail, Reason:%s",pcVar3);
  }
  FUN_00017d80(auStack_40);
  return param_1;
}
