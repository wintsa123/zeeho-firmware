// 功能：实现 SpGuessCodePage：处理相关业务逻辑；调用 printf、findPossibleEncodings、strcasecmp、strlen、malloc，使用字符串 "[E][CODECGUSS]%s %d input param is NULL "，按多分支选择处理路径，包含循环遍历。
// 名称：SpGuessCodePage
// 地址：0x148f8
// 组件：libspchardet.so
// 反编译器：Ghidra 12.2

char * SpGuessCodePage(byte *param_1,char *param_2)

{
  byte bVar1;
  size_t __size;
  byte *pbVar2;
  int iVar3;
  size_t __n;
  void *__ptr;
  void *pvVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  size_t sVar9;

  if ((param_1 == (byte *)0x0) || (param_2 == (char *)0x0)) {
    param_2 = (char *)0x0;
    printf("[E][CODECGUSS]%s %d input param is NULL\n","SpGuessCodePage",0xcf);
  }
  else {
    uVar7 = 0xf;
    pbVar2 = param_1;
    while( true ) {
      pbVar5 = pbVar2;
      bVar1 = *pbVar5;
      if (bVar1 == 0) break;
      pbVar2 = pbVar5 + 1;
      if ((int)((uint)bVar1 << 0x18) < 0) {
        uVar6 = findPossibleEncodings(CONCAT11(bVar1,pbVar5[1]));
        uVar7 = uVar7 & uVar6;
        pbVar2 = pbVar5 + 2;
      }
    }
    printf("[D][CODECGUSS]%s %d syscodec:%s autodetect:%d\n","SpGuessCodePage",0xd6,param_2,uVar7);
    iVar3 = strcasecmp(param_2,"big5");
    if (iVar3 == 0) {
      uVar6 = 4;
    }
    else {
      iVar3 = strcasecmp(param_2,"GBK");
      if (iVar3 == 0) {
        uVar6 = 2;
      }
      else {
        iVar3 = strcasecmp(param_2,"Shift-JIS");
        if (iVar3 == 0) {
          uVar6 = 1;
        }
        else {
          iVar3 = strcasecmp(param_2,"EUC-KR");
          if (iVar3 == 0) {
            uVar6 = 8;
          }
          else {
            uVar6 = 0;
          }
        }
      }
    }
    printf("[D][CODECGUSS]%s %d curencoding:0x%x syscode:%s sysencode:0x%x sysencode&curencodeing:0x%x\n"
           ,"matchSystemEncodings",0x68,uVar7,param_2,uVar6,uVar6 & uVar7);
    if ((uVar6 & uVar7) == 0) {
      printf("[D][CODECGUSS]%s %d matchSystemEncodings is null\n","matchSystemEncodings",0x6e);
      __n = strlen((char *)param_1);
      __size = __n * 0x41;
      __ptr = malloc(__size);
      if (__ptr == (void *)0x0) {
        param_2 = "unknown";
      }
      else {
        pvVar4 = __ptr;
        for (sVar9 = __size; (int)__n <= (int)sVar9; sVar9 = sVar9 - __n) {
          pvVar4 = memcpy(pvVar4,param_1,__n);
          pvVar4 = (void *)((int)pvVar4 + __n);
        }
        pcVar8 = "big5";
        iVar3 = strcasecmp(param_2,"big5");
        if (iVar3 != 0) {
          iVar3 = strcasecmp(param_2,"GBK");
          if (iVar3 == 0) {
            pcVar8 = "gb2312";
          }
          else {
            pcVar8 = "gb2312";
            iVar3 = strcasecmp(param_2,"gb2312");
            if (iVar3 != 0) {
              iVar3 = strcasecmp(param_2,"Shift-JIS");
              if (iVar3 == 0) {
                pcVar8 = "EUC-JP";
              }
              else {
                pcVar8 = "EUC-JP";
                iVar3 = strcasecmp(param_2,"EUC-JP");
                if (iVar3 != 0) {
                  pcVar8 = "EUC-KR";
                  iVar3 = strcasecmp(param_2,"EUC-KR");
                  if (iVar3 != 0) {
                    pcVar8 = "TIS-620";
                    iVar3 = strcasecmp(param_2,"TIS-620");
                    if (iVar3 != 0) {
                      iVar3 = strcasecmp(param_2,"KOIR-R");
                      if (iVar3 == 0) {
                        pcVar8 = "windows-1251";
                      }
                      else {
                        iVar3 = strcasecmp(param_2,"cp1252");
                        if (iVar3 == 0) {
                          pcVar8 = "windows-1252";
                        }
                        else {
                          iVar3 = strcasecmp(param_2,"cp273");
                          if (iVar3 == 0) {
                            pcVar8 = "windows-1252";
                          }
                          else {
                            iVar3 = strcasecmp(param_2,"ISO-8859-1");
                            if (iVar3 == 0) {
                              pcVar8 = "windows-1252";
                            }
                            else {
                              pcVar8 = "unknown";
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
        printf("[D][CODECGUSS]%s %d cursys:%s guessby:%s totallength:%d\n","charsetdetGuess",0xac,
               param_2,pcVar8,__size);
        uVar7 = CS_GuessCodePage(__ptr,__size,pcVar8);
        free(__ptr);
        if (uVar7 < 0x22) {
          if (uVar7 < 0x15) {
            if (uVar7 == 5) {
              iVar3 = 0xb3;
              param_2 = "windows-1251";
              pcVar8 = "windows-1251";
            }
            else {
              if (uVar7 != 0xb) {
                return param_2;
              }
              iVar3 = 0xb6;
              param_2 = "TIS-620";
              pcVar8 = "TIS-620";
            }
          }
          else {
            switch(uVar7) {
            case 0x15:
              iVar3 = 0xc5;
              param_2 = "windows-1252";
              pcVar8 = "windows-1252";
              break;
            default:
              goto switchD_00014b24_caseD_16;
            case 0x1e:
              iVar3 = 0xb9;
              param_2 = "GBK";
              pcVar8 = "GBK";
              break;
            case 0x1f:
              iVar3 = 0xbc;
              param_2 = "big5";
              pcVar8 = "big5";
              break;
            case 0x20:
              iVar3 = 0xbf;
              param_2 = "EUC-KR";
              pcVar8 = "EUC-KR";
              break;
            case 0x21:
              iVar3 = 0xc2;
              param_2 = "Shift-JIS";
              pcVar8 = "Shift-JIS";
            }
          }
          printf("[D][CODECGUSS]%s %d result:%s\n","charsetdetGuess",iVar3,pcVar8);
        }
      }
    }
  }
switchD_00014b24_caseD_16:
  return param_2;
}
