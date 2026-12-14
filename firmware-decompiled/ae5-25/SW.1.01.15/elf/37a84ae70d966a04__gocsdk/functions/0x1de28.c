// 功能：实现 main：处理相关业务逻辑；调用 FUN_0001e62c、get_log_level、FUN_0001f20c、__android_log_print、get_time_ms，使用字符串 "MD909"，并访问全局量 LAB_0001de50，根据条件分支处理。
// 名称：main
// 地址：0x1de28
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void main(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint __seconds;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;

  iVar2 = __stack_chk_guard;
  iVar1 = FUN_0001e62c();
  if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 2)) goto LAB_0001de50;
  iVar1 = FUN_0001f20c();
  if (iVar1 == 0x8206) {
    pcVar5 = "MD909";
  }
  else if (iVar1 < 0x8207) {
    if (iVar1 == 0x800e) {
      pcVar5 = "RDA5876";
    }
    else if (iVar1 < 0x800f) {
      if (iVar1 == 0x8008) {
        pcVar5 = "MD805S";
      }
      else if (iVar1 < 0x8009) {
        if (iVar1 == 0x8001) {
          pcVar5 = "MD705";
        }
        else if (iVar1 < 0x8002) {
          if (iVar1 != 0x8000) goto LAB_0001e2b2;
          pcVar5 = "USB_DONGLE";
        }
        else if (iVar1 == 0x8002) {
          pcVar5 = "MD705A";
        }
        else {
          if (iVar1 != 0x8007) goto LAB_0001e2b2;
          pcVar5 = "MD806";
        }
      }
      else if (iVar1 == 0x800a) {
        pcVar5 = "MT6735";
      }
      else if (iVar1 < 0x800a) {
        pcVar5 = "MT6582";
      }
      else if (iVar1 == 0x800c) {
        pcVar5 = "CSR_ROM";
      }
      else {
        if (iVar1 != 0x800d) goto LAB_0001e2b2;
        pcVar5 = "MD585C";
      }
    }
    else if (iVar1 == 0x8103) {
      pcVar5 = "BLUEZ";
    }
    else if (iVar1 < 0x8104) {
      if (iVar1 == 0x80f1) {
        pcVar5 = "AW_XR829";
      }
      else if (iVar1 < 0x80f2) {
        if (iVar1 == 0x800f) {
          pcVar5 = "RDA5842";
        }
        else {
LAB_0001e2b2:
          pcVar5 = "UNKNOWN";
        }
      }
      else if (iVar1 == 0x8101) {
        pcVar5 = "BT_VENDOR";
      }
      else {
        if (iVar1 != 0x8102) goto LAB_0001e2b2;
        pcVar5 = "BT_MCT";
      }
    }
    else if (iVar1 == 0x8203) {
      pcVar5 = "MD725";
    }
    else if (iVar1 < 0x8204) {
      if (iVar1 == 0x8201) {
        pcVar5 = "RTL8723DS";
      }
      else {
        if (iVar1 != 0x8202) goto LAB_0001e2b2;
        pcVar5 = "MD727";
      }
    }
    else if (iVar1 == 0x8204) {
      pcVar5 = "MD726B";
    }
    else {
      if (iVar1 != 0x8205) goto LAB_0001e2b2;
      pcVar5 = "RTL8821CS";
    }
  }
  else if (iVar1 == 0x8415) {
    pcVar5 = "BCM89373";
  }
  else if (iVar1 < 0x8416) {
    if (iVar1 == 0x8303) {
      pcVar5 = "QCA6125";
    }
    else if (iVar1 < 0x8304) {
      if (iVar1 == 0x8208) {
        pcVar5 = "RTL8852BS";
      }
      else if (iVar1 < 0x8208) {
        pcVar5 = "R18671";
      }
      else if (iVar1 == 0x8301) {
        pcVar5 = "QCA1023";
      }
      else {
        if (iVar1 != 0x8302) goto LAB_0001e2b2;
        pcVar5 = "QCA6574";
      }
    }
    else if (iVar1 == 0x8411) {
      pcVar5 = "BCM20713";
    }
    else if (iVar1 < 0x8412) {
      if (iVar1 != 0x8410) goto LAB_0001e2b2;
      pcVar5 = "BCM20704";
    }
    else if (iVar1 == 0x8412) {
      pcVar5 = "BCM43438";
    }
    else {
      if (iVar1 != 0x8414) goto LAB_0001e2b2;
      pcVar5 = "BCM88335";
    }
  }
  else if (iVar1 == 0x8702) {
    pcVar5 = "AIC8800_USB";
  }
  else if (iVar1 < 0x8703) {
    if (iVar1 == 0x8501) {
      pcVar5 = "CSR3007";
    }
    else if (iVar1 < 0x8502) {
      if (iVar1 != 0x8416) goto LAB_0001e2b2;
      pcVar5 = "BCM43455";
    }
    else if (iVar1 == 0x8601) {
      pcVar5 = "NXP9098";
    }
    else {
      if (iVar1 != 0x8701) goto LAB_0001e2b2;
      pcVar5 = "AIC8800_UART";
    }
  }
  else if (iVar1 == 0x8801) {
    pcVar5 = "UNISOC_BT_VENDOR";
  }
  else if (iVar1 < 0x8802) {
    if (iVar1 == 0x8703) {
      pcVar5 = "AIC8800DX_UART";
    }
    else {
      if (iVar1 != 0x8704) goto LAB_0001e2b2;
      pcVar5 = "AN440_USB";
    }
  }
  else if (iVar1 == 0x8a01) {
    pcVar5 = "SKW_BT_VENDOR_UART";
  }
  else {
    if (iVar1 != 0x8a02) goto LAB_0001e2b2;
    pcVar5 = "SKW_BT_VENDOR_USB";
  }
  __android_log_print(4,&DAT_00088cf8,"gocsdk main start,module:%s date:%s %s,gcc_version:%s",pcVar5
                      ,&DAT_00088f4c,"10:47:29","4.9.4");
LAB_0001de50:
  DAT_000bbbfc = get_time_ms();
  iVar1 = FUN_0001fa6c();
  if (iVar1 == 0) {
    FUN_0001f7fc();
    DAT_000b0748 = FUN_00039db8();
  }
  iVar1 = FUN_0001fafc();
  if (0 < iVar1) {
    __seconds = FUN_0001fafc();
    sleep(__seconds);
  }
  FUN_0001e7a8();
  FUN_0001ffbc(param_1,param_2,param_3);
  FUN_0003d614();
  drvier_init();
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    uVar3 = FUN_0001f794();
    uVar4 = profile_driver_version();
    __android_log_print(4,&DAT_00088cf8,"deamon:%d,version:%s",uVar3,uVar4);
  }
  iVar1 = FUN_0001f794();
  if (iVar1 != 0) {
    gocsdk_main(param_1,param_2);
    if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(0);
    }
    return;
  }
  usleep(5000);
  DAT_000bbc00 = fork();
  if (DAT_000bbc00 == 0) {
    gocsdk_main(param_1,param_2);
    FUN_0001fe48(0);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  iVar2 = FUN_00088c84(&DAT_0001e84d);
  if (((iVar2 != 0) && (iVar2 = FUN_0001e62c(), iVar2 != 0)) && (iVar2 = get_log_level(), 0 < iVar2)
     ) {
    __android_log_print(6,&DAT_00088cf8,"cnnot used atexit\n");
  }
  do {
    do {
      iVar2 = FUN_0001e62c();
      if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
        iVar2 = wait((void *)0x0);
        iVar1 = FUN_0001e62c();
      }
      else {
        __android_log_print(4,&DAT_00088cf8,"wait start\n");
        iVar2 = wait((void *)0x0);
        iVar1 = FUN_0001e62c();
      }
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_00088cf8,"wait end (%d)\n",iVar2);
      }
    } while (iVar2 != DAT_000bbc00);
    iVar2 = FUN_0001e62c();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_00088cf8,"goc_main exit,restarting\n");
    }
    FUN_0001fe48(0);
    DAT_000bbc00 = fork();
  } while (DAT_000bbc00 != 0);
  iVar2 = FUN_0001e62c();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_00088cf8,"new fork id :%d\n",DAT_000bbc00);
  }
  gocsdk_main(param_1,param_2);
                    /* WARNING: Subroutine does not return */
  exit(0);
}
