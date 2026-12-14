// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strdup、strcmp、free，使用字符串 "CCMP-256"，并访问全局量 LAB_00047240，根据条件分支处理。
// 名称：FUN_00047128
// 地址：0x47128
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_00047128(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *__ptr;
  int iVar3;
  char *pcVar4;
  char *__s1;
  uint uVar5;

  __ptr = strdup(param_1);
  if (__ptr == (char *)0x0) {
LAB_00047240:
    uVar5 = 0xffffffff;
  }
  else {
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
      iVar3 = strcmp(__s1,"CCMP-256");
      if (iVar3 == 0) {
        uVar5 = uVar5 | 0x200;
      }
      else {
        iVar3 = strcmp(__s1,"GCMP-256");
        if (iVar3 == 0) {
          uVar5 = uVar5 | 0x100;
        }
        else {
          iVar3 = strcmp(__s1,"CCMP");
          if (iVar3 == 0) {
            uVar5 = uVar5 | 0x10;
          }
          else {
            iVar3 = strcmp(__s1,"GCMP");
            if (iVar3 == 0) {
              uVar5 = uVar5 | 0x40;
            }
            else {
              iVar3 = strcmp(__s1,"TKIP");
              if (iVar3 == 0) {
                uVar5 = uVar5 | 8;
              }
              else {
                iVar3 = strcmp(__s1,"NONE");
                if (iVar3 == 0) {
                  uVar5 = uVar5 | 1;
                }
                else {
                  iVar3 = strcmp(__s1,"GTK_NOT_USED");
                  if (iVar3 == 0) {
                    uVar5 = uVar5 | 0x4000;
                  }
                  else {
                    iVar3 = strcmp(__s1,"AES-128-CMAC");
                    if (iVar3 == 0) {
                      uVar5 = uVar5 | 0x20;
                    }
                    else {
                      iVar3 = strcmp(__s1,"BIP-GMAC-128");
                      if (iVar3 == 0) {
                        uVar5 = uVar5 | 0x800;
                      }
                      else {
                        iVar3 = strcmp(__s1,"BIP-GMAC-256");
                        if (iVar3 == 0) {
                          uVar5 = uVar5 | 0x1000;
                        }
                        else {
                          iVar3 = strcmp(__s1,"BIP-CMAC-256");
                          if (iVar3 != 0) {
                            free(__ptr);
                            goto LAB_00047240;
                          }
                          uVar5 = uVar5 | 0x2000;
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
  }
  return uVar5;
}
