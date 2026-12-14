// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、__android_log_print、FUN_00017d80，使用字符串 "SupplicantController"，读写参数对象字段，返回处理结果。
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
