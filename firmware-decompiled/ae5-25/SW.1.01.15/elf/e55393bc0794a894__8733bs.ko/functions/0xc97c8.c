// 功能：实现 phydm_basic_profile：处理相关业务逻辑；调用 snprintf、s、odm_get_hw_img_version、d，使用字符串 "%-35s "，并访问全局量 LAB_000c9840，根据条件分支处理。
// 名称：phydm_basic_profile
// 地址：0xc97c8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_basic_profile(int param_1,uint *param_2,int param_3,uint *param_4)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  char *param5;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *local_34;
  int local_30;

  uVar4 = *param_2;
  uVar5 = *param_4;
  if (uVar4 < uVar5) {
    iVar6 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"%-35s\n","% Basic Profile %");
    uVar4 = uVar4 + iVar6;
  }
  if (*(int *)(param_1 + 0x50) == 0x1000000) {
    local_30 = 0x26;
    local_34 = "BB_dean";
    iVar6 = 0x134b16f;
    pcVar2 = "RTL8733B";
  }
  else {
    pcVar2 = (char *)0x0;
    local_30 = 0;
    local_34 = (char *)0x0;
    iVar6 = 0;
  }
  if (uVar4 < uVar5) {
    param5 = "Yes";
    if (*(char *)(param_1 + 0x1197) == '\0') {
      param5 = "No";
    }
    iVar1 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"  %-35s: %s (MP Chip: %s)\n","IC type"
                     ,pcVar2,param5);
    uVar4 = uVar4 + iVar1;
    cVar3 = *(char *)(param_1 + 0x60);
    pcVar2 = "A";
    if (cVar3 != '\0') goto LAB_000c9840;
  }
  else {
    cVar3 = *(char *)(param_1 + 0x60);
    if (cVar3 == '\0') goto LAB_000c98d8;
LAB_000c9840:
    if (cVar3 == '\x01') {
      pcVar2 = "B";
    }
    else if (cVar3 == '\x02') {
      pcVar2 = "C";
    }
    else if (cVar3 == '\x03') {
      pcVar2 = "D";
    }
    else if (cVar3 == '\x04') {
      pcVar2 = "E";
    }
    else if (cVar3 == '\x05') {
      pcVar2 = "F";
    }
    else if (cVar3 == '\x06') {
      pcVar2 = "G";
    }
    else if (cVar3 == '\a') {
      pcVar2 = "H";
    }
    else if (cVar3 == '\b') {
      pcVar2 = "I";
    }
    else if (cVar3 == '\t') {
      pcVar2 = "J";
    }
    else if (cVar3 == '\n') {
      pcVar2 = "K";
    }
    else if (cVar3 == '\v') {
      pcVar2 = "L";
    }
    else if (cVar3 == '\f') {
      pcVar2 = "M";
    }
    else if (cVar3 == '\r') {
      pcVar2 = "N";
    }
    else if (cVar3 == '\x0e') {
      pcVar2 = "O";
    }
    else {
      pcVar2 = "UNKNOWN";
      if (cVar3 == '\x0f') {
        pcVar2 = "TEST";
      }
    }
  }
  if (uVar4 < uVar5) {
    iVar1 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"  %-35s: %d\n","RFE type",
                     (uint)*(byte *)(param_1 + 0x65));
    uVar4 = uVar4 + iVar1;
    if (uVar4 < uVar5) {
      iVar1 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"  %-35s: %s\n","CART_Ver",pcVar2);
      uVar4 = uVar4 + iVar1;
      if (uVar4 < uVar5) {
        iVar1 = odm_get_hw_img_version(param_1);
        iVar1 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"  %-35s: %d\n","PHY Para Ver",
                         iVar1);
        uVar4 = uVar4 + iVar1;
        if (uVar4 < uVar5) {
          iVar6 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"  %-35s: %d\n",
                           "PHY Para Commit date",iVar6);
          uVar4 = uVar4 + iVar6;
          if (uVar4 < uVar5) {
            iVar6 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"  %-35s: %s\n",
                             "PHY Para Commit by",local_34);
            uVar4 = uVar4 + iVar6;
            if (uVar4 < uVar5) {
              iVar6 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"  %-35s: %d\n",
                               "PHY Para Release Ver",local_30);
              uVar4 = uVar4 + iVar6;
              if (uVar4 < uVar5) {
                iVar6 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,
                                 "  %-35s: %d (Subversion: %d)\n","FW Ver",
                                 (uint)*(byte *)(param_1 + 0x62),(uint)*(byte *)(param_1 + 99));
                uVar4 = uVar4 + iVar6;
                if (uVar4 < uVar5) {
                  iVar6 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"%-35s\n",
                                   "% PHYDM version %");
                  uVar4 = uVar4 + iVar6;
                  if (uVar4 < uVar5) {
                    iVar6 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"  %-35s: %s\n",
                                     "Code base","PHYDM_V051_GIT");
                    uVar4 = uVar4 + iVar6;
                    if (uVar4 < uVar5) {
                      iVar6 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"  %-35s: %s\n",
                                       "Release Date","20210415.0");
                      uVar4 = uVar4 + iVar6;
                      if (uVar4 < uVar5) {
                        iVar6 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"  %-35s: %s\n",
                                         "Adaptivity","9.7.08");
                        uVar4 = uVar4 + iVar6;
                        if (uVar4 < uVar5) {
                          iVar6 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"  %-35s: %s\n",
                                           "DIG","3.9");
                          uVar4 = uVar4 + iVar6;
                          if (uVar4 < uVar5) {
                            iVar6 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,"  %-35s: %s\n"
                                             ,"CFO Tracking","2.4");
                            uVar4 = uVar4 + iVar6;
                            if (uVar4 < uVar5) {
                              iVar6 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,
                                               "  %-35s: %s\n","RA Info","8.8");
                              uVar4 = uVar4 + iVar6;
                              if (uVar4 < uVar5) {
                                iVar6 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,
                                                 "  %-35s: %s\n","LA mode","4.2");
                                uVar4 = uVar4 + iVar6;
                                if (uVar4 < uVar5) {
                                  iVar6 = snprintf((char *)(param_3 + uVar4),uVar5 - uVar4,
                                                   "  %-35s: %s\n","DFS","1.1");
                                  uVar4 = uVar4 + iVar6;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000c98d8:
  *param_2 = uVar4;
  *param_4 = uVar5;
  return;
}
