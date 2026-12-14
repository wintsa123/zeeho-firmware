// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、__android_log_print、access、FUN_00024868、__errno_location，使用字符串 "SupplicantController"，并访问全局量 LAB_0002622a，根据条件分支处理。
// 名称：FUN_000261f8
// 地址：0x261f8
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_000261f8(int *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  __pid_t _Var2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 auStack_50 [24];
  int local_38 [7];

  FUN_00017c9c(auStack_50,"SupplicantController","SupplicantController","startSupplicant",0);
  if (param_3 == 0) {
    pcVar4 = "startSupplicant: Invalid param, Break!";
LAB_0002622a:
    __android_log_print(6,"SupplicantController",pcVar4);
  }
  else {
    pcVar4 = (char *)*param_2;
    *(int *)(*param_1 + 0x40) = param_3;
    iVar1 = access(pcVar4,0);
    if (iVar1 == 0) {
      if (0 < *(int *)(*param_1 + 0x44)) {
        __android_log_print(5,"SupplicantController","Supplicant server is already running, Reboot."
                           );
        iVar1 = FUN_00024868(param_1);
        if (iVar1 < 0) {
          pcVar4 = "Reboot supplicant server, Stop fail!";
          goto LAB_0002622a;
        }
      }
      _Var2 = fork();
      if (_Var2 < 0) {
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        __android_log_print(6,"SupplicantController","%s fork failed err:%s","startSupplicant",
                            pcVar4);
      }
      else {
        if (_Var2 != 0) {
          *(__pid_t *)(*param_1 + 0x44) = _Var2;
          iVar1 = usleep(200000);
          if (iVar1 < 0) {
            piVar3 = __errno_location();
            pcVar4 = strerror(*piVar3);
            __android_log_print(6,"SupplicantController","%s usleep fail, errno:%s",
                                "startSupplicant",pcVar4);
          }
          iVar1 = *param_1;
          local_38[0] = wpa_cli_attach(*(undefined4 *)(iVar1 + 8),"/var/run/wpa_supplicant/",
                                       *(undefined4 *)(iVar1 + 0x3c),&LAB_00025a40_1,iVar1);
          iVar1 = *param_1;
          if (local_38[0] != 0) {
            FUN_00025580(iVar1 + 0x10b4,iVar1 + 8,local_38);
            FUN_000260c0(param_1);
            uVar5 = 0;
            goto LAB_0002633c;
          }
          uVar5 = *(undefined4 *)(iVar1 + 8);
          pcVar4 = "Attach wpa client[%s] fail, Break!";
          goto LAB_0002624a;
        }
        prctl(1,9);
        close(*(int *)(*param_1 + 0x38));
        close(*(int *)(*param_1 + 0x3c));
        iVar1 = open64("/dev/log_main",2);
        if (0 < iVar1) {
          dup2(iVar1,1);
          dup2(iVar1,2);
          close(iVar1);
        }
        FUN_00024698((string *)local_38,&DAT_00028f6d);
        std::__cxx11::string::append((string *)local_38);
        iVar1 = execl("/usr/local/bin/wpa_supplicant","/usr/local/bin/wpa_supplicant",local_38[0],
                      &DAT_00029d30,&DAT_00029d3a,*param_2,0);
        if (iVar1 != 0) {
          piVar3 = __errno_location();
          pcVar4 = strerror(*piVar3);
          __android_log_print(6,"SupplicantController","%s execl failed (%s)","startSupplicant",
                              pcVar4);
        }
        std::__cxx11::string::_M_dispose();
      }
    }
    else {
      uVar5 = *param_2;
      pcVar4 = "Supplicant config file(%s) not existed, Break!";
LAB_0002624a:
      __android_log_print(6,"SupplicantController",pcVar4,uVar5);
    }
  }
  uVar5 = 0xffffffff;
LAB_0002633c:
  FUN_00017d80(auStack_50);
  return uVar5;
}
