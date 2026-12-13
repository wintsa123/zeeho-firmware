// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：FUN_000249f0
// 地址：0x249f0
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int FUN_000249f0(int *param_1)

{
  int iVar1;
  undefined1 auStack_28 [24];

  FUN_00017c9c(auStack_28,"SupplicantController","SupplicantController","getCurCtrlInterface",0);
  __android_log_print(4,"SupplicantController","Current CtrlInterface is %s",
                      *(undefined4 *)(*param_1 + 0x20));
  iVar1 = *param_1;
  FUN_00017d80(auStack_28);
  return iVar1 + 0x20;
}
