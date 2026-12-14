// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、memset、snprintf、FUN_00021c88、FUN_00021dec，使用字符串 "WifiConfig"，根据条件分支处理，返回处理结果。
// 名称：FUN_00021ee0
// 地址：0x21ee0
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00021ee0(undefined4 param_1,undefined4 *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_150 [24];
  char *local_138;
  undefined4 local_134;
  char local_130 [16];
  char local_120 [260];

  FUN_00017c9c(auStack_150,"WifiConfig","WifiConfig","getStaSupplicantCfgFilePath",0);
  local_120[0] = '\0';
  local_120[1] = '\0';
  local_120[2] = '\0';
  local_120[3] = '\0';
  memset(local_120 + 4,0,0xfc);
  snprintf(local_120,0x100,"/media/flash/nvm/wpa_supplicant_%s.conf",(char *)*param_2);
  FUN_00021c88(&local_138,"ctrl_interface");
  iVar1 = FUN_00021dec(param_1,local_120,&local_138);
  std::__cxx11::string::_M_dispose();
  if (iVar1 != 0) {
    unlink(local_120);
    __android_log_print(3,"WifiConfig","%s data error,unlink it!\n",local_120);
  }
  iVar1 = access(local_120,0);
  if (iVar1 != 0) {
    local_138 = local_130;
    local_134 = 0;
    local_130[0] = '\0';
    pcVar2 = (char *)std::__cxx11::string::assign((char *)&local_138);
    pcVar2 = (char *)std::__cxx11::string::append(pcVar2);
    pcVar2 = (char *)std::__cxx11::string::append(pcVar2);
    std::__cxx11::string::append(pcVar2);
    system(local_138);
    __android_log_print(3,"WifiConfig","reload %s!\n",local_120);
    std::__cxx11::string::_M_dispose();
  }
  std::__cxx11::string::assign(param_3);
  FUN_00017d80(auStack_150);
  return 0;
}
