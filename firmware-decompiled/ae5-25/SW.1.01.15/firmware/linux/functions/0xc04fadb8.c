// 功能：解析 YAFFS 挂载选项字符串：按逗号切分 token，识别 inband-tags、tags-ecc-on/off、lazy-loading-on/off、disable-summary 等选项并写入 yaffs_options 结构，未知项返回错误。
// 名称：yaffs_parse_options
// 地址：0xc04fadb8
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs_parse_options(undefined4 *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char acStack_3f [31];

  iVar3 = 0;
  while (((param_2 != (char *)0x0 && (*param_2 != '\0')) && (iVar3 == 0))) {
    __memzero(acStack_3f,0x1f);
    pcVar2 = param_2;
    do {
      cVar1 = *pcVar2;
      iVar3 = 0;
      param_2 = pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 == ',');
    while( true ) {
      pcVar2 = param_2 + 1;
      cVar1 = *param_2;
      if ((cVar1 == '\0') || (cVar1 == ',')) break;
      param_2 = pcVar2;
      if (iVar3 < 0x1e) {
        acStack_3f[iVar3] = cVar1;
        iVar3 = iVar3 + 1;
      }
    }
    iVar3 = strcmp(acStack_3f,"inband-tags");
    if (iVar3 == 0) {
      *param_1 = 1;
      iVar3 = 0;
    }
    else {
      iVar3 = strcmp(acStack_3f,"tags-ecc-off");
      if (iVar3 == 0) {
        param_1[4] = 0;
        param_1[5] = 1;
        iVar3 = 0;
      }
      else {
        iVar3 = strcmp(acStack_3f,"tags-ecc-on");
        if (iVar3 == 0) {
          param_1[4] = 1;
          param_1[5] = 1;
          iVar3 = 0;
        }
        else {
          iVar3 = strcmp(acStack_3f,"lazy-loading-off");
          if (iVar3 == 0) {
            param_1[6] = 0;
            param_1[7] = 1;
            iVar3 = 0;
          }
          else {
            iVar3 = strcmp(acStack_3f,"lazy-loading-on");
            if (iVar3 == 0) {
              param_1[6] = 1;
              param_1[7] = 1;
              iVar3 = 0;
            }
            else {
              iVar3 = strcmp(acStack_3f,"disable-summary");
              if (iVar3 == 0) {
                param_1[10] = 1;
                iVar3 = 0;
              }
              else {
                iVar3 = strcmp(acStack_3f,"empty-lost-and-found-off");
                if (iVar3 == 0) {
                  param_1[8] = 0;
                  param_1[9] = 1;
                  iVar3 = 0;
                }
                else {
                  iVar3 = strcmp(acStack_3f,"empty-lost-and-found-on");
                  if (iVar3 == 0) {
                    param_1[8] = 1;
                    param_1[9] = 1;
                    iVar3 = 0;
                  }
                  else {
                    iVar3 = strcmp(acStack_3f,"no-cache");
                    if (iVar3 == 0) {
                      param_1[3] = 1;
                      iVar3 = 0;
                    }
                    else {
                      iVar3 = strcmp(acStack_3f,"no-checkpoint-read");
                      if (iVar3 == 0) {
                        param_1[1] = 1;
                        iVar3 = 0;
                      }
                      else {
                        iVar3 = strcmp(acStack_3f,"no-checkpoint-write");
                        if (iVar3 == 0) {
                          param_1[2] = 1;
                          iVar3 = 0;
                        }
                        else {
                          iVar3 = strcmp(acStack_3f,"no-checkpoint");
                          if (iVar3 == 0) {
                            param_1[1] = 1;
                            param_1[2] = 1;
                            iVar3 = 0;
                          }
                          else {
                            iVar3 = 1;
                            printk(&DAT_c075a71c,acStack_3f);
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
  return iVar3;
}
