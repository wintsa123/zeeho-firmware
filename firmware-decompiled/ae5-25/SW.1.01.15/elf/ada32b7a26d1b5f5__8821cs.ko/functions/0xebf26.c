// 功能：实现 _halrf_display_dpk_info：处理相关业务逻辑；调用 snprintf、d、Ver、result、thermal，使用字符串 " ===============[ DPK info %s ]==============…"，并访问全局量 LAB_000ebf3c，根据条件分支处理。
// 名称：_halrf_display_dpk_info
// 地址：0xebf26
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _halrf_display_dpk_info(int param_1,uint *param_2,int param_3,uint *param_4)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;

  uVar5 = *param_2;
  uVar6 = *param_4;
  if (uVar5 < uVar6) {
    iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5,
                     "\n===============[ DPK info %s ]===============\n",(char *)0x0);
    uVar5 = uVar5 + iVar2;
    if (uVar6 <= uVar5) goto LAB_000ebf3c;
    pcVar3 = "FW";
    if ((*(ushort *)(param_1 + 0xaa) & 4) == 0) {
      pcVar3 = "Driver";
    }
    pcVar7 = "(By channel)";
    if (*(char *)(param_1 + 0x3c6e) == '\0') {
      pcVar7 = "(By group)";
    }
    iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5," %-25s = %s %s\n","DPK type",pcVar3,
                     pcVar7);
    uVar5 = uVar5 + iVar2;
    if (uVar6 <= uVar5) goto LAB_000ebf3c;
    iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5," %-25s = %d (%d)\n","FW Ver (Sub Ver)"
                     ,(uint)*(byte *)(param_1 + 0x62),(uint)*(byte *)(param_1 + 99));
    uVar5 = uVar5 + iVar2;
    if (uVar6 <= uVar5) goto LAB_000ebf3c;
    iVar2 = *(int *)(param_1 + 0x50);
    if (iVar2 == 8 || iVar2 == 1) {
      pcVar3 = "NONE";
    }
    else if (iVar2 == 0x20000) {
      pcVar3 = "0x13";
    }
    else if (iVar2 == 0x400 || ((iVar2 - 2U & 0xfffffffd) == 0 || (iVar2 - 0x10U & 0xffffffef) == 0)
            ) {
      pcVar3 = "NONE";
    }
    else if (iVar2 == 0x1000) {
      pcVar3 = "0x08";
    }
    else if (iVar2 == 0x8000) {
      pcVar3 = "0x0e";
    }
    else if ((iVar2 - 0x80U & 0xffffff7f) == 0 || (iVar2 == 0x10000 || iVar2 == 0x800)) {
      pcVar3 = "NONE";
    }
    else if (iVar2 == 0x40000) {
      pcVar3 = "0x20";
    }
    else if (iVar2 == 0x100000) {
      pcVar3 = "0x0a";
    }
    else if (iVar2 == 0x2000) {
      pcVar3 = "NONE";
    }
    else if (iVar2 == 0x4000) {
      pcVar3 = "0x0f";
    }
    else if (iVar2 == 0x200000) {
      pcVar3 = "0x09";
    }
    else {
      pcVar3 = "unknown";
    }
    iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5," %-25s = %s\n","DPK Ver",pcVar3);
    uVar5 = uVar5 + iVar2;
    if (uVar6 <= uVar5) goto LAB_000ebf3c;
    iVar2 = *(int *)(param_1 + 0x50);
    if (iVar2 == 0x80 || iVar2 == 0x40000) {
      pcVar3 = "0x8";
    }
    else if (iVar2 == 0x100000) {
      pcVar3 = "0x4";
    }
    else if (iVar2 == 0x8000) {
      pcVar3 = "0x8";
    }
    else if (iVar2 == 0x4000) {
      pcVar3 = "0xa";
    }
    else {
      pcVar3 = "0x4";
      if (iVar2 != 0x200000) {
        pcVar3 = "unknown";
      }
    }
    iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5," %-25s = %s\n","RFK init ver",pcVar3);
    uVar5 = uVar5 + iVar2;
    if (uVar5 < uVar6) {
      iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5," %-25s = %d / %d (RFE type:%d)\n",
                       "Ext_PA 2G / 5G",(uint)*(byte *)(param_1 + 0x72),
                       (uint)*(byte *)(param_1 + 0x73),(uint)*(byte *)(param_1 + 0x65));
      uVar5 = uVar5 + iVar2;
      goto LAB_000ebf3c;
    }
    if (*(char *)(param_1 + 0x3c88) == '\0') goto LAB_000ebf46;
  }
  else {
LAB_000ebf3c:
    if (*(char *)(param_1 + 0x3c88) == '\0') {
LAB_000ebf46:
      if (*(char *)(param_1 + 0x3c74) == '\0') {
        if (uVar5 < uVar6) {
          snprintf((char *)(param_3 + uVar5),uVar6 - uVar5,"\n %-25s\n",
                   "No DPK had been done before!!!");
          return;
        }
        return;
      }
    }
    if (uVar5 < uVar6) {
      iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5," %-25s = %d / %d / %d\n",
                       "DPK Cal / OK / Reload",*(int *)(param_1 + 0x3c94),*(int *)(param_1 + 0x3c98)
                       ,*(int *)(param_1 + 0x3c9c));
      uVar5 = uVar5 + iVar2;
      if (uVar5 < uVar6) {
        pcVar3 = "Yes";
        if (*(char *)(param_1 + 0x703) == '\0') {
          pcVar3 = "No";
        }
        iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5," %-25s = %s\n","RFK H2C timeout",
                         pcVar3);
        uVar5 = uVar5 + iVar2;
        if (uVar5 < uVar6) {
          pcVar3 = "Yes";
          if ((*(byte *)(param_1 + 0x3c70) & 1) == 0) {
            pcVar3 = "No";
          }
          iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5," %-25s = %s\n","DPD Reload",
                           pcVar3);
          uVar5 = uVar5 + iVar2;
          if (uVar5 < uVar6) {
            pcVar3 = "Enable";
            if (*(char *)(param_1 + 0x3c6c) == '\0') {
              pcVar3 = "Disable";
            }
            iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5," %-25s = %s\n","DPD status",
                             pcVar3);
            uVar5 = uVar5 + iVar2;
            if (uVar5 < uVar6) {
              pcVar3 = "Enable";
              if ((*(uint *)(param_1 + 0x6d4) & 0x40) == 0) {
                pcVar3 = "Disable";
              }
              iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5," %-25s = %s\n",
                               "DPD track status",pcVar3);
              uVar5 = uVar5 + iVar2;
              if (uVar5 < uVar6) {
                pcVar3 = "On";
                if (*(char *)(param_1 + 0x3c6f) == '\0') {
                  pcVar3 = "Off";
                }
                pcVar7 = "2G";
                if (*(char *)(param_1 + 0x3c89) != '\0') {
                  pcVar7 = "5G";
                }
                if (*(char *)(param_1 + 0x3c8a) == '\x03') {
                  pcVar4 = "20M";
                }
                else {
                  pcVar4 = "40M";
                  if (*(char *)(param_1 + 0x3c8a) != '\x02') {
                    pcVar4 = "80M";
                  }
                }
                iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5,
                                 " %-25s = %s / %s / %d / %s\n","TSSI / Band / CH / BW",pcVar3,
                                 pcVar7,(uint)*(byte *)(param_1 + 0x3c88),pcVar4);
                uVar5 = uVar5 + iVar2;
                if (uVar5 < uVar6) {
                  uVar1 = *(ushort *)(param_1 + 0x3c72);
                  pcVar3 = "OK";
                  if ((uVar1 & 1) == 0) {
                    pcVar3 = "Fail";
                  }
                  pcVar7 = "NA";
                  if (((*(uint *)(param_1 + 0x50) & 0x36108a) != 0) &&
                     (pcVar7 = "OK", (uVar1 & 2) == 0)) {
                    pcVar7 = "Fail";
                  }
                  if ((*(uint *)(param_1 + 0x50) & 0x200c020) == 0) {
                    pcVar4 = "NA";
                  }
                  else {
                    pcVar4 = "OK";
                    if ((uVar1 & 8) == 0) {
                      pcVar4 = "Fail";
                    }
                  }
                  iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5,
                                   " %-25s = %s / %s / %s / %s\n","DPK result (path)",pcVar3,pcVar7,
                                   "NA",pcVar4);
                  uVar5 = uVar5 + iVar2;
                  if (uVar6 <= uVar5) goto LAB_000ebf82;
                  iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5," %-25s = ",
                                   "DPK thermal (path)");
                  uVar5 = uVar5 + iVar2;
                }
              }
            }
          }
        }
      }
    }
  }
  if (uVar5 < uVar6) {
    iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5,"%d\n",
                     (uint)*(byte *)(param_1 + 0x3c74));
    uVar5 = uVar5 + iVar2;
    if (uVar5 < uVar6) {
      iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5," %-25s = 0x%x\n",
                       "DPK bkup GNT control",*(uint *)(param_1 + 0x3c80));
      uVar5 = uVar5 + iVar2;
      if (uVar5 < uVar6) {
        iVar2 = snprintf((char *)(param_3 + uVar5),uVar6 - uVar5," %-25s = 0x%x\n",
                         "DPK bkup GNT value",*(uint *)(param_1 + 0x3c84));
        uVar5 = uVar5 + iVar2;
      }
    }
  }
LAB_000ebf82:
  *param_2 = uVar5;
  *param_4 = uVar6;
  return;
}
