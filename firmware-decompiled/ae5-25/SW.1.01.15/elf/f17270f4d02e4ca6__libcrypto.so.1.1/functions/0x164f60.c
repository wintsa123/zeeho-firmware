// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 LAB_00165100，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00164f60
// 地址：0x164f60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00164f60(char *param_1,char *param_2,size_t param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;

  iVar4 = memcmp(param_1,param_2,param_3);
  if (iVar4 < 1) {
switchD_001650a4_caseD_2:
    iVar4 = -1;
  }
  else {
    if (param_3 != 0) {
      if (*param_2 == *param_1) {
        if (param_1[1] == param_2[1]) {
          if (param_1[2] == param_2[2]) {
            if (param_1[3] == param_2[3]) {
              if ((param_3 == 4) || (param_1[4] != param_2[4])) {
                iVar4 = 4;
              }
              else if (param_1[5] == param_2[5]) {
                if (param_1[6] == param_2[6]) {
                  if (param_1[7] == param_2[7]) {
                    if (param_1[8] == param_2[8]) {
                      if (param_1[9] == param_2[9]) {
                        if (param_1[10] == param_2[10]) {
                          if (param_1[0xb] == param_2[0xb]) {
                            if (param_1[0xc] == param_2[0xc]) {
                              if (param_1[0xd] == param_2[0xd]) {
                                if (param_1[0xe] == param_2[0xe]) {
                                  if (param_3 == 0x10) {
                                    if (param_1[0xf] == param_2[0xf]) {
                                      iVar4 = 0x10;
                                    }
                                    else {
                                      iVar4 = 0xf;
                                    }
                                  }
                                  else {
                                    iVar4 = 0xf;
                                  }
                                }
                                else {
                                  iVar4 = 0xe;
                                }
                              }
                              else {
                                iVar4 = 0xd;
                              }
                            }
                            else {
                              iVar4 = 0xc;
                            }
                          }
                          else {
                            iVar4 = 0xb;
                          }
                        }
                        else {
                          iVar4 = 10;
                        }
                      }
                      else {
                        iVar4 = 9;
                      }
                    }
                    else {
                      iVar4 = 8;
                    }
                  }
                  else {
                    iVar4 = 7;
                  }
                }
                else {
                  iVar4 = 6;
                }
              }
              else {
                iVar4 = 5;
              }
            }
            else {
              iVar4 = 3;
            }
          }
          else {
            iVar4 = 2;
          }
        }
        else {
          iVar4 = 1;
        }
      }
      else {
        iVar4 = 0;
      }
      pcVar7 = param_1 + param_3;
      pcVar6 = param_2 + param_3;
      while( true ) {
        param_3 = param_3 - 1;
        pcVar7 = pcVar7 + -1;
        if ((*pcVar7 != '\0') || (pcVar6 = pcVar6 + -1, *pcVar6 != -1)) break;
        if (param_3 == 0) {
LAB_00165100:
          return iVar4 << 3;
        }
      }
      if (iVar4 < (int)param_3) goto switchD_001650a4_caseD_2;
      if (iVar4 <= (int)param_3) {
        bVar1 = param_1[iVar4];
        bVar2 = param_2[iVar4];
        bVar3 = bVar1 ^ bVar2;
        if (bVar3 < 0x20) {
          if (bVar1 == bVar2) goto switchD_001650a4_caseD_2;
          switch(bVar3) {
          case 1:
            iVar5 = 7;
            break;
          default:
            goto switchD_001650a4_caseD_2;
          case 3:
            iVar5 = 6;
            break;
          case 7:
            iVar5 = 5;
            break;
          case 0xf:
            iVar5 = 4;
            break;
          case 0x1f:
            iVar5 = 3;
          }
        }
        else if (bVar3 == 0x3f) {
          iVar5 = 2;
        }
        else {
          if (bVar3 != 0x7f) goto switchD_001650a4_caseD_2;
          iVar5 = 1;
        }
        if (((bVar1 & bVar3) == 0) && ((bVar3 & ~bVar2) == 0)) {
          return iVar5 + iVar4 * 8;
        }
        goto switchD_001650a4_caseD_2;
      }
      goto LAB_00165100;
    }
    iVar4 = 0;
  }
  return iVar4;
}
