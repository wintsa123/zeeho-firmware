// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、FUN_00024698、FUN_00024b08、std::__cxx11::string::_M_dispose、strchr，使用字符串 "SupplicantController"，并访问全局量 LAB_00025a40_1，根据条件分支处理。
// 名称：FUN_000260c0
// 地址：0x260c0
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_000260c0(int *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined1 auStack_70 [24];
  undefined1 *local_58;
  undefined4 uStack_54;
  undefined1 local_50 [16];
  int local_40 [7];

  FUN_00017c9c(auStack_70,"SupplicantController","SupplicantController","queryWpaInterface",0);
  local_58 = local_50;
  uStack_54 = 0;
  local_50[0] = 0;
  FUN_00024698(local_40,"interface");
  iVar1 = FUN_00024b08(param_1,local_40,0);
  std::__cxx11::string::_M_dispose();
  if (iVar1 == 0) {
    pcVar3 = (char *)(*param_1 + 0x4c);
    while ((*pcVar3 != '\0' && (pcVar2 = strchr(pcVar3,10), pcVar2 != (char *)0x0))) {
      *pcVar2 = '\0';
      pcVar3 = strstr(pcVar3,",INTERFACES");
      if (pcVar3 != (char *)0x0) {
        *pcVar3 = '\0';
      }
      std::__cxx11::string::assign((char *)&local_58);
      iVar4 = *param_1;
      iVar1 = std::operator==((string *)&local_58,(string *)(iVar4 + 8));
      if (iVar1 == 0) {
        local_40[0] = wpa_cli_attach(local_58,"/var/run/wpa_supplicant/",0,&LAB_00025a40_1,iVar4);
        if (local_40[0] == 0) {
          __android_log_print(6,"SupplicantController","Attach wpa client[%s] fail, Break!",local_58
                             );
        }
        FUN_00025580(*param_1 + 0x10b4,(string *)&local_58,local_40);
      }
      if (pcVar3 != (char *)0x0) break;
      pcVar3 = pcVar2 + 1;
    }
  }
  std::__cxx11::string::_M_dispose();
  FUN_00017d80(auStack_70);
  return 0;
}
