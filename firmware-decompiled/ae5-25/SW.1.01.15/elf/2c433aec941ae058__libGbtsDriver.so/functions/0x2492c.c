// 功能：实现 rda_poweron_init：初始化、分配或创建对象并建立所需关联；调用 driver_get_log_level、driver_get_module、driver_get_serial_port、fprintf、Pwd_flag_0304，使用字符串 "[GOC-D] poweron_init comport:%x,%s%s"，并访问全局量 LAB_00024c04，根据条件分支处理。
// 名称：rda_poweron_init
// 地址：0x2492c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int rda_poweron_init(void)

{
  FILE *pFVar1;
  int iVar2;
  uint param2;
  char *pcVar3;
  int iVar4;
  ushort local_48;
  ushort local_46;
  ushort local_44;
  ushort local_42;
  uint local_40 [8];

  iVar2 = driver_get_log_level();
  pFVar1 = stdout;
  if (1 < iVar2) {
    param2 = driver_get_module();
    pcVar3 = (char *)driver_get_serial_port();
    fprintf(pFVar1,"[GOC-D] poweron_init comport:%x,%s%s",param2,pcVar3,"\n");
  }
  iVar2 = driver_get_module();
  if (iVar2 == 0x8007) {
    iVar2 = driver_get_log_level();
    pFVar1 = stdout;
    if (1 < iVar2) {
      iVar2 = Pwd_flag_0304();
      fprintf(pFVar1,"[GOC-D] pwd_flag:%d%s",iVar2,"\n");
    }
    iVar2 = Pwd_flag_0304();
    if (iVar2 == 0) {
      return -1;
    }
    iVar2 = GetMcuLocalBtAddr_0304();
LAB_00024c04:
    iVar4 = FUN_00024620();
    DAT_00131288 = iVar4;
    if (iVar4 != -1) {
      local_40[0] = 0;
      local_40[1] = 0;
      local_40[2] = 0;
      local_40[3] = 0;
      local_40[4] = 0;
      local_40[5] = 0;
      local_40[6] = 0;
      local_40[7] = 0;
      for (iVar4 = 0; iVar4 < 8; iVar4 = iVar4 + 1) {
        local_40[iVar4] = (uint)*(byte *)(iVar2 + iVar4);
      }
      iVar2 = driver_get_module();
      if (iVar2 == 0x800e) {
        local_46 = (short)local_40[5] + (short)(local_40[4] << 8);
        local_44 = (ushort)(local_40[2] << 8);
        local_42 = (short)local_40[0] + (short)(local_40[1] << 8);
        local_48 = (ushort)local_40[3];
      }
      else {
        local_48 = (short)local_40[1] + (short)(local_40[0] << 8);
        local_46 = (ushort)local_40[3] + (short)(local_40[2] << 8);
        local_44 = (short)local_40[5] + (short)(local_40[4] << 8);
        local_42 = (short)local_40[7] + (short)(local_40[6] << 8);
      }
      DAT_001312b8 = (uint)(local_42 >> 8) + (local_42 & 0xff) * 0x100;
      DAT_001312b0 = (uint)local_48 * 0x10000 + (uint)(local_44 >> 8) * 0x1000000 +
                     (uint)(local_46 >> 8) * 0x100 + (uint)(byte)local_46;
      iVar2 = driver_get_log_level();
      if (1 < iVar2) {
        fprintf(stdout,"[GOC-D] BtAddr [%02x %02x %02x %02x %02x %02x],%x\n%s",local_42 & 0xff,
                (uint)(local_42 >> 8),(uint)(local_44 >> 8),(uint)local_48,(uint)(local_46 >> 8),
                (uint)(byte)local_46,DAT_00131294,"");
      }
      DAT_001312c8 = driver_get_baudrate();
      iVar2 = driver_get_log_level();
      pFVar1 = stdout;
      if (1 < iVar2) {
        iVar2 = driver_get_baudrate();
        fprintf(pFVar1,"[GOC-D] baudrate:%d%s",iVar2,"\n");
      }
      FUN_00024880();
      FUN_000248ac();
      FUN_000248cc();
      FUN_000248f8();
      usleep(50000);
      FUN_00024910();
      usleep(100000);
      close(DAT_00131288);
      DAT_00131288 = -1;
      usleep(100000);
      iVar2 = driver_get_log_level();
      if (iVar2 < 1) {
        iVar4 = 0;
      }
      else {
        fprintf(stderr,"[GOC-E] rdabt_poweron_init Leave\n%s","");
        iVar4 = 0;
      }
    }
    return iVar4;
  }
  iVar2 = driver_get_module();
  if (iVar2 == 0x800e) {
    iVar2 = get_server_addr();
    goto LAB_00024c04;
  }
  iVar2 = driver_get_log_level();
  pFVar1 = stderr;
  if (iVar2 < 1) {
    return -1;
  }
  iVar2 = driver_get_module();
  if (iVar2 == 0x8203) {
    pcVar3 = "MD725";
    goto LAB_00024be6;
  }
  if (iVar2 < 0x8204) {
    if (iVar2 == 0x800d) {
      pcVar3 = "MD585C";
      goto LAB_00024be6;
    }
    if (iVar2 < 0x800e) {
      if (iVar2 == 0x8007) {
        pcVar3 = "MD806";
        goto LAB_00024be6;
      }
      if (iVar2 < 0x8008) {
        if (iVar2 == 0x8001) {
          pcVar3 = "MD705";
          goto LAB_00024be6;
        }
        if (iVar2 == 0x8002) {
          pcVar3 = "MD705A";
          goto LAB_00024be6;
        }
        if (iVar2 == 0x8000) {
          pcVar3 = "USB_DONGLE";
          goto LAB_00024be6;
        }
      }
      else {
        if (iVar2 == 0x8009) {
          pcVar3 = "MT6582";
          goto LAB_00024be6;
        }
        if (iVar2 < 0x8009) {
          pcVar3 = "MD805S";
          goto LAB_00024be6;
        }
        if (iVar2 == 0x800a) {
          pcVar3 = "MT6735";
          goto LAB_00024be6;
        }
        if (iVar2 == 0x800c) {
          pcVar3 = "CSR_ROM";
          goto LAB_00024be6;
        }
      }
    }
    else {
      if (iVar2 == 0x8101) {
        pcVar3 = "BT_VENDOR";
        goto LAB_00024be6;
      }
      if (iVar2 < 0x8102) {
        if (iVar2 == 0x800f) {
          pcVar3 = "RDA5842";
          goto LAB_00024be6;
        }
        if (iVar2 < 0x800f) {
          pcVar3 = "RDA5876";
          goto LAB_00024be6;
        }
        if (iVar2 == 0x80f1) {
          pcVar3 = "AW_XR829";
          goto LAB_00024be6;
        }
      }
      else {
        if (iVar2 == 0x8103) {
          pcVar3 = "BLUEZ";
          goto LAB_00024be6;
        }
        if (iVar2 < 0x8103) {
          pcVar3 = "BT_MCT";
          goto LAB_00024be6;
        }
        if (iVar2 == 0x8201) {
          pcVar3 = "RTL8723DS";
          goto LAB_00024be6;
        }
        if (iVar2 == 0x8202) {
          pcVar3 = "MD727";
          goto LAB_00024be6;
        }
      }
    }
  }
  else {
    if (iVar2 == 0x8411) {
      pcVar3 = "BCM20713";
      goto LAB_00024be6;
    }
    if (iVar2 < 0x8412) {
      if (iVar2 == 0x8207) {
        pcVar3 = "R18671";
        goto LAB_00024be6;
      }
      if (iVar2 < 0x8208) {
        if (iVar2 == 0x8205) {
          pcVar3 = "RTL8821CS";
        }
        else if (iVar2 < 0x8206) {
          pcVar3 = "MD726B";
        }
        else {
          pcVar3 = "MD909";
        }
        goto LAB_00024be6;
      }
      if (iVar2 == 0x8302) {
        pcVar3 = "QCA6574";
        goto LAB_00024be6;
      }
      if (iVar2 < 0x8303) {
        if (iVar2 == 0x8301) {
          pcVar3 = "QCA1023";
          goto LAB_00024be6;
        }
      }
      else {
        if (iVar2 == 0x8303) {
          pcVar3 = "QCA6125";
          goto LAB_00024be6;
        }
        if (iVar2 == 0x8410) {
          pcVar3 = "BCM20704";
          goto LAB_00024be6;
        }
      }
    }
    else {
      if (iVar2 == 0x8416) {
        pcVar3 = "BCM43455";
        goto LAB_00024be6;
      }
      if (iVar2 < 0x8417) {
        if (iVar2 == 0x8414) {
          pcVar3 = "BCM88335";
          goto LAB_00024be6;
        }
        if (0x8414 < iVar2) {
          pcVar3 = "BCM89373";
          goto LAB_00024be6;
        }
        if (iVar2 == 0x8412) {
          pcVar3 = "BCM43438";
          goto LAB_00024be6;
        }
      }
      else {
        if (iVar2 == 0x8601) {
          pcVar3 = "NXP9098";
          goto LAB_00024be6;
        }
        if (iVar2 < 0x8602) {
          if (iVar2 == 0x8501) {
            pcVar3 = "CSR3007";
            goto LAB_00024be6;
          }
        }
        else {
          if (iVar2 == 0x8701) {
            pcVar3 = "AIC8800_UART";
            goto LAB_00024be6;
          }
          if (iVar2 == 0x8702) {
            pcVar3 = "AIC8800_USB";
            goto LAB_00024be6;
          }
        }
      }
    }
  }
  pcVar3 = "UNKNOWN";
LAB_00024be6:
  fprintf(pFVar1,"[GOC-E] %s error unsupported module:%s%s","rda_poweron_init",pcVar3,"\n");
  return -1;
}
