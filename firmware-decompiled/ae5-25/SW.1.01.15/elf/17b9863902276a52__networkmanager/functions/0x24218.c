// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、__android_log_print、wpa_cli_detach、kill、__errno_location，使用字符串 "SoftapController"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024218
// 地址：0x24218
// 组件：networkmanager
// 反编译器：Ghidra 12.2

__pid_t FUN_00024218(int param_1)

{
  int iVar1;
  int *piVar2;
  __pid_t _Var3;
  char *pcVar4;
  undefined1 auStack_28 [24];

  pcVar4 = (char *)0x0;
  FUN_00017c9c(auStack_28,"SoftapController","SoftapController","stopSoftap",0);
  if (*(int *)(*(int *)(param_1 + 4) + 0x20) == 0) {
    __android_log_print(5,"SoftapController","SoftAP is not running");
    _Var3 = -1;
  }
  else {
    if (*(int *)(*(int *)(param_1 + 4) + 4) != 0) {
      wpa_cli_detach();
      *(undefined4 *)(*(int *)(param_1 + 4) + 4) = 0;
    }
    __android_log_print(3,"SoftapController","Stopping the SoftAP service...");
    iVar1 = kill(*(__pid_t *)(*(int *)(param_1 + 4) + 0x20),0xf);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar4 = strerror(*piVar2);
      __android_log_print(6,"SoftapController","Line:%d,kill fail,errno:%s",0x9e,pcVar4);
    }
    _Var3 = waitpid(*(__pid_t *)(*(int *)(param_1 + 4) + 0x20),(int *)0x0,0);
    if (_Var3 < 0) {
      piVar2 = __errno_location();
      pcVar4 = strerror(*piVar2);
      __android_log_print(6,"SoftapController","Line:%d,waitpid fail,errno:%s",0xa1,pcVar4);
    }
    iVar1 = *(int *)(param_1 + 4);
    *(undefined4 *)(iVar1 + 0x20) = 0;
    __android_log_print(3,"SoftapController","SoftAP stopped successfully",iVar1,pcVar4);
    iVar1 = usleep(500000);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar4 = strerror(*piVar2);
      __android_log_print(6,"SoftapController","Line:%d,usleep fail,errno:%s",0xa5,pcVar4);
    }
  }
  FUN_00017d80(auStack_28);
  return _Var3;
}
