// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、FUN_00024698、FUN_00024b08、std::__cxx11::string::_M_dispose、std::__cxx11::string::string，使用字符串 "SupplicantController"，并访问全局量 LAB_000253ae，根据条件分支处理。
// 名称：FUN_000252b4
// 地址：0x252b4
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_000252b4(int *param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  ssize_t sVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_60 [24];
  char *local_48 [6];
  string asStack_30 [24];

  FUN_00017c9c(auStack_60,"SupplicantController","SupplicantController","getStationScanResult",0);
  FUN_00024698(asStack_30,"scan_results");
  iVar1 = FUN_00024b08(param_1,asStack_30,0);
  std::__cxx11::string::_M_dispose();
  if (-1 < iVar1) {
    FUN_00024698((string *)local_48,"/var/run/wpa_supplicant/");
    std::__cxx11::string::string(asStack_30,(string *)(*param_1 + 8));
    std::__cxx11::string::append((char *)asStack_30);
    std::__cxx11::string::operator+=((string *)local_48,asStack_30);
    std::__cxx11::string::_M_dispose();
    iVar1 = open64(local_48[0],0x8241,0x1b0);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      __android_log_print(6,"SupplicantController","Open \"%s\" fail, errorInfo : %s",local_48[0],
                          pcVar3);
    }
    else {
      sVar4 = write(iVar1,(void *)(*param_1 + 0x4c),0x1068);
      if (sVar4 < 0) {
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        __android_log_print(6,"SupplicantController","Write \"%s\" fail, errorInfo : %s",local_48[0]
                            ,pcVar3);
        iVar1 = close(iVar1);
        if (iVar1 != 0) {
          pcVar5 = strerror(*piVar2);
LAB_000253ae:
          __android_log_print(6,"SupplicantController","Close fail,errorInfo:%s",pcVar5,pcVar3);
        }
      }
      else {
        iVar6 = fchmod(iVar1,0x1b0);
        if (-1 < iVar6) {
          fsync(iVar1);
          iVar1 = close(iVar1);
          if (iVar1 != 0) {
            piVar2 = __errno_location();
            pcVar3 = strerror(*piVar2);
            __android_log_print(6,"SupplicantController","Close fail,errorInfo:%s",pcVar3);
          }
          uVar7 = 0;
          std::__cxx11::string::_M_dispose();
          goto LAB_00025416;
        }
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        __android_log_print(6,"SupplicantController",
                            "Change permissions of %s to 0660 fail, errorInfo: %s",local_48[0],
                            pcVar3);
        iVar1 = close(iVar1);
        if (iVar1 != 0) {
          pcVar5 = strerror(*piVar2);
          goto LAB_000253ae;
        }
      }
    }
    std::__cxx11::string::_M_dispose();
  }
  uVar7 = 0xffffffff;
LAB_00025416:
  FUN_00017d80(auStack_60);
  return uVar7;
}
