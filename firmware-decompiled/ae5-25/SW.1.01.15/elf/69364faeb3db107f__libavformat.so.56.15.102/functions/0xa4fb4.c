// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avformat_new_stream、FUN_000a4dfc、avpriv_set_pts_info、av_rescale、av_log，使用字符串 "BC_2.7"，并访问全局量 LAB_000a5016，根据条件分支处理。
// 名称：FUN_000a4fb4
// 地址：0xa4fb4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000a4fb4(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  long lVar7;
  undefined4 extraout_r1;
  int iVar8;
  char *__nptr;
  int *__haystack;
  bool bVar9;
  int *piVar10;
  undefined8 uVar11;
  undefined8 local_60;
  int local_4c;
  long local_48;
  char *local_34;
  long local_30;
  int local_2c;

  piVar10 = *(int **)(param_1 + 0xc);
  iVar2 = avformat_new_stream(param_1,0);
  iVar3 = avformat_new_stream(param_1,0);
  if (iVar2 == 0 || iVar3 == 0) {
    iVar4 = -0xc;
  }
  else {
    local_60 = 0;
    local_48 = 0x19;
    *(undefined4 *)(*(int *)(iVar3 + 8) + 0x19c) = 8000;
    local_4c = 1;
LAB_000a5016:
    iVar4 = FUN_000a4dfc(param_1);
    if (-1 < iVar4) {
      while( true ) {
        if ((piVar10[2] != 0) || (piVar10[1] != 0)) {
          avpriv_set_pts_info(iVar3,0x40,1,*(undefined4 *)(*(int *)(iVar3 + 8) + 0x19c));
          avpriv_set_pts_info(iVar2,0x40,local_4c,local_48);
          if ((int)local_60 != 0 || local_60._4_4_ != 0) {
            uVar11 = av_rescale((int)local_60,local_60._4_4_,1000,0,1,0);
            *(undefined8 *)(param_1 + 0x428) = uVar11;
          }
          iVar4 = *piVar10;
          iVar8 = *(int *)(iVar2 + 8);
          *(undefined8 *)(iVar2 + 0x30) = 0;
          *(undefined4 *)(iVar8 + 0x34) = 0;
          *(undefined4 *)(iVar8 + 8) = 0;
          iVar2 = *(int *)(iVar3 + 8);
          if (iVar4 == 1) {
            *(undefined4 *)(iVar8 + 0x30) = 5;
            *(char **)(iVar2 + 0x30) = "BC_2.7";
            *(undefined4 *)(iVar2 + 0x318) = 8;
            *(undefined4 *)(iVar2 + 0x1b0) = 0x18;
            *(undefined4 *)(iVar2 + 0x48) = 0x1900;
          }
          *(undefined8 *)(iVar3 + 0x30) = 0;
          *(undefined4 *)(iVar2 + 0x34) = 0;
          *(undefined4 *)(iVar2 + 8) = 1;
          *(undefined4 *)(iVar2 + 0x1a0) = 1;
          return 0;
        }
        if (piVar10[3] < 0x401) break;
        av_log(param_1,0x18,"too big header, skipping\n");
        avio_skip(*(undefined4 *)(param_1 + 0x10),extraout_r1,piVar10[3],piVar10[3] >> 0x1f);
        iVar4 = FUN_000a4dfc(param_1);
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      avio_read(*(undefined4 *)(param_1 + 0x10),piVar10 + 4);
      *(undefined1 *)((int)piVar10 + piVar10[3] + 0x10) = 0;
      if ((char)piVar10[4] != '\0') {
        __haystack = piVar10 + 4;
        while (piVar5 = (int *)strstr((char *)__haystack,"\r\n"), piVar5 != (int *)0x0) {
          bVar9 = false;
          *(char *)piVar5 = '\0';
          if (piVar5 == __haystack) {
LAB_000a50ae:
            cVar1 = *(char *)((int)piVar5 + 2);
          }
          else {
            pcVar6 = strchr((char *)__haystack,0x3a);
            if (pcVar6 == (char *)0x0) {
              av_log(param_1,0x18,"missing colon in key:value pair \'%s\'\n",0);
              goto LAB_000a50ae;
            }
            __nptr = pcVar6 + 1;
            *pcVar6 = '\0';
            pcVar6 = __nptr;
            av_log(param_1,0x30,"header: \'%s\' = \'%s\'\n",__haystack,__nptr);
            lVar7 = strtol(__nptr,&local_34,10);
            if (*local_34 == '\0') {
              av_log(param_1,0x30,"got a valid integer (%ld)\n",lVar7,pcVar6);
              iVar4 = strcmp((char *)__haystack,"Duration");
              if (iVar4 == 0) {
                bVar9 = true;
                local_60 = VectorShiftRight(CONCAT44(lVar7,lVar7),0x20);
              }
              else {
                iVar4 = strcmp((char *)__haystack,"Width");
                if (iVar4 == 0) {
                  bVar9 = true;
                  *(long *)(*(int *)(iVar2 + 8) + 0x78) = lVar7;
                }
                else {
                  iVar4 = strcmp((char *)__haystack,"Height");
                  if (iVar4 == 0) {
                    bVar9 = true;
                    *(long *)(*(int *)(iVar2 + 8) + 0x7c) = lVar7;
                  }
                  else {
                    iVar4 = strcmp((char *)__haystack,"TimeUnitNumerator");
                    if (iVar4 == 0) {
                      bVar9 = true;
                      local_4c = lVar7 / 1000;
                    }
                    else {
                      iVar4 = strcmp((char *)__haystack,"TimeUnitDenominator");
                      if (iVar4 == 0) {
                        bVar9 = true;
                        local_48 = lVar7;
                      }
                      else {
                        iVar4 = strcmp((char *)__haystack,"SamplingFrequency");
                        if (iVar4 == 0) {
                          bVar9 = true;
                          *(long *)(*(int *)(iVar3 + 8) + 0x19c) = lVar7;
                        }
                        else {
                          bVar9 = true;
                          iVar4 = strcmp((char *)__haystack,"NominalBitrate");
                          if (iVar4 != 0) {
                            iVar4 = strcmp((char *)__haystack,"Length");
                            bVar9 = iVar4 == 0;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            iVar4 = strcmp((char *)__haystack,"Version");
            if (iVar4 == 0) {
              iVar4 = __isoc99_sscanf(__nptr,"Vivo/%d.",piVar10);
              if (iVar4 != 1) {
                return -0x41444e49;
              }
              goto LAB_000a50ae;
            }
            iVar4 = strcmp((char *)__haystack,"FPS");
            if (iVar4 != 0) {
              if (!bVar9) {
                av_dict_set(param_1 + 0x474,__haystack,__nptr,0);
              }
              goto LAB_000a50ae;
            }
            iVar4 = av_parse_ratio(&local_30,__nptr,10000,0x18,param_1);
            if (iVar4 != 0) goto LAB_000a50ae;
            cVar1 = *(char *)((int)piVar5 + 2);
            local_48 = local_30;
            local_4c = local_2c;
          }
          if (cVar1 == '\0') break;
          __haystack = (int *)((int)piVar5 + 2);
        }
      }
      goto LAB_000a5016;
    }
  }
  return iVar4;
}
