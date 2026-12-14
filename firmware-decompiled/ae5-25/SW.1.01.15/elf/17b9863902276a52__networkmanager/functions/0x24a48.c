// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、memset、wpa_cli_get_network、strchr、__android_log_print，使用字符串 "SupplicantController"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024a48
// 地址：0x24a48
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00024a48(int *param_1,undefined4 *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 auStack_138 [24];
  char local_120 [260];

  FUN_00017c9c(auStack_138,"SupplicantController","SupplicantController","getNetworkId",0);
  local_120[0] = '\0';
  local_120[1] = '\0';
  local_120[2] = '\0';
  local_120[3] = '\0';
  memset(local_120 + 4,0,0xfc);
  iVar1 = wpa_cli_get_network(*(undefined4 *)(*param_1 + 0x38),*param_2,local_120,0x100);
  if ((iVar1 < 0) || (pcVar2 = strchr(local_120,9), pcVar2 == (char *)0x0)) {
    __android_log_print(5,"SupplicantController","Could not find networkID of [%s]",*param_2);
    uVar3 = 0xffffffff;
  }
  else {
    *pcVar2 = '\0';
    std::__cxx11::string::assign(param_3);
    __android_log_print(3,"SupplicantController","getNetworkId of [%s] is [%s]",*param_2,local_120);
    uVar3 = 0;
  }
  FUN_00017d80(auStack_138);
  return uVar3;
}
