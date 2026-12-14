// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strdup、strcmp、FUN_000204c8、free，使用字符串 "WPA-PSK"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ade4
// 地址：0x1ade4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0001ade4(undefined4 param_1,int param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  char *pcVar2;
  char *__ptr;
  int iVar3;
  char *pcVar4;
  char *__s1;
  uint uVar5;
  int iVar6;

  __ptr = strdup(param_4);
  if (__ptr == (char *)0x0) {
    iVar6 = -1;
  }
  else {
    iVar6 = 0;
    uVar5 = 0;
    __s1 = __ptr;
    while (*__s1 != '\0') {
      while( true ) {
        cVar1 = *__s1;
        if ((cVar1 != ' ') && (cVar1 != '\t')) break;
        __s1 = __s1 + 1;
      }
      pcVar2 = __s1;
      if (cVar1 == '\0') break;
      do {
        pcVar4 = pcVar2;
        cVar1 = *pcVar4;
        if ((cVar1 == ' ') || (cVar1 == '\t')) break;
        pcVar2 = pcVar4 + 1;
      } while (cVar1 != '\0');
      *pcVar4 = '\0';
      iVar3 = strcmp(__s1,"WPA-PSK");
      if (iVar3 == 0) {
        uVar5 = uVar5 | 2;
      }
      else {
        iVar3 = strcmp(__s1,"WPA-EAP");
        if (iVar3 == 0) {
          uVar5 = uVar5 | 1;
        }
        else {
          iVar3 = strcmp(__s1,"IEEE8021X");
          if (iVar3 == 0) {
            uVar5 = uVar5 | 8;
          }
          else {
            iVar3 = strcmp(__s1,"NONE");
            if (iVar3 == 0) {
              uVar5 = uVar5 | 4;
            }
            else {
              iVar3 = strcmp(__s1,"WPA-NONE");
              if (iVar3 == 0) {
                uVar5 = uVar5 | 0x10;
              }
              else {
                iVar3 = strcmp(__s1,"FT-PSK");
                if (iVar3 == 0) {
                  uVar5 = uVar5 | 0x40;
                }
                else {
                  iVar3 = strcmp(__s1,"FT-EAP");
                  if (iVar3 == 0) {
                    uVar5 = uVar5 | 0x20;
                  }
                  else {
                    iVar3 = strcmp(__s1,"FT-EAP-SHA384");
                    if (iVar3 == 0) {
                      uVar5 = uVar5 | 0x1000000;
                    }
                    else {
                      iVar3 = strcmp(__s1,"WPA-PSK-SHA256");
                      if (iVar3 == 0) {
                        uVar5 = uVar5 | 0x100;
                      }
                      else {
                        iVar3 = strcmp(__s1,"WPA-EAP-SHA256");
                        if (iVar3 == 0) {
                          uVar5 = uVar5 | 0x80;
                        }
                        else {
                          iVar3 = strcmp(__s1,"WPS");
                          if (iVar3 == 0) {
                            uVar5 = uVar5 | 0x200;
                          }
                          else {
                            iVar3 = strcmp(__s1,"SAE");
                            if (iVar3 == 0) {
                              uVar5 = uVar5 | 0x400;
                            }
                            else {
                              iVar3 = strcmp(__s1,"FT-SAE");
                              if (iVar3 == 0) {
                                uVar5 = uVar5 | 0x800;
                              }
                              else {
                                iVar3 = strcmp(__s1,"OSEN");
                                if (iVar3 == 0) {
                                  uVar5 = uVar5 | 0x8000;
                                }
                                else {
                                  iVar3 = strcmp(__s1,"DPP");
                                  if (iVar3 == 0) {
                                    uVar5 = uVar5 | 0x800000;
                                  }
                                  else {
                                    FUN_000204c8(5,"Line %d: invalid key_mgmt \'%s\'",param_3,__s1);
                                    iVar6 = iVar6 + 1;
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
      if (cVar1 == '\0') break;
      __s1 = pcVar4 + 1;
    }
    free(__ptr);
    if (uVar5 == 0) {
      iVar6 = iVar6 + 1;
      FUN_000204c8(5,"Line %d: no key_mgmt values configured.",param_3);
    }
    else if ((iVar6 == 0) && (*(uint *)(param_2 + 0x90) == uVar5)) {
      return 1;
    }
    FUN_000204c8(1,"key_mgmt: 0x%x",uVar5);
    *(uint *)(param_2 + 0x90) = uVar5;
    iVar6 = -(uint)(iVar6 != 0);
  }
  return iVar6;
}
