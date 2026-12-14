// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、av_log、memset、FUN_003e7f94、FUN_00142c34，使用字符串 "Cannot allocate memory. "，并访问全局量 LAB_00111b9c，根据条件分支处理。
// 名称：FUN_0011196c
// 地址：0x11196c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0011196c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar1 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(iVar1 + 0x328);
  iVar4 = *(int *)(param_1 + 0x66c8c);
  if (iVar3 < 1) {
    iVar3 = 1;
  }
  iVar5 = *(int *)(param_1 + 0x66c84) * iVar4 + iVar4;
  iVar4 = iVar4 * iVar3;
  if ((uint)(iVar4 * 2) < 0x10000000 && iVar4 * -2 != -0xfffffff) {
    iVar1 = av_mallocz(iVar4 * 0x10);
    *(int *)(param_1 + 0xf38) = iVar1;
    if (iVar1 != 0) {
      iVar1 = av_mallocz(iVar5 * 0x30);
      *(int *)(param_1 + 0x10b8) = iVar1;
      if (iVar1 == 0 && iVar5 != 0) {
        av_log(*(undefined4 *)(param_1 + 4),0x10,"Cannot allocate memory.\n");
      }
      else {
        iVar1 = av_mallocz((*(int *)(param_1 + 0x66c8c) + iVar5) * 2);
        *(int *)(param_1 + 0x67158) = iVar1;
        if ((iVar1 == 0) && ((*(int *)(param_1 + 0x66c8c) + iVar5 & 0x7fffffffU) != 0)) {
          av_log(*(undefined4 *)(param_1 + 4),0x10,"Cannot allocate memory.\n");
        }
        else {
          iVar1 = av_mallocz(iVar5 * 2);
          *(int *)(param_1 + 0x66940) = iVar1;
          if (iVar5 * 2 == 0 || iVar1 != 0) {
            iVar1 = av_mallocz(iVar5);
            *(int *)(param_1 + 0x66950) = iVar1;
            if (iVar1 == 0 && iVar5 != 0) {
              av_log(*(undefined4 *)(param_1 + 4),0x10,"Cannot allocate memory.\n");
            }
            else {
              if ((uint)(iVar4 * 2) < 0x7ffffff) {
                iVar1 = av_mallocz(iVar4 * 0x20);
                *(int *)(param_1 + 0x66958) = iVar1;
                if (iVar1 != 0) {
                  iVar1 = av_mallocz(iVar4 * 0x20);
                  *(int *)(param_1 + 0x6695c) = iVar1;
                  if (iVar1 == 0) {
                    av_log(*(undefined4 *)(param_1 + 4),0x10,"Cannot allocate memory.\n");
                  }
                  else {
                    iVar3 = iVar5 * 4;
                    iVar1 = av_mallocz(iVar3);
                    *(int *)(param_1 + 0x66a00) = iVar1;
                    if (iVar1 == 0) {
                      if (iVar5 != 0) {
                        av_log(*(undefined4 *)(param_1 + 4),0x10,"Cannot allocate memory.\n");
                        goto LAB_00111b9c;
                      }
                      uVar2 = av_mallocz();
                      *(undefined4 *)(&DAT_00030708 + param_1) = uVar2;
                    }
                    else {
                      iVar1 = av_mallocz(iVar5);
                      *(int *)(&DAT_00030708 + param_1) = iVar1;
                      if ((iVar1 == 0) && (iVar5 != 0)) {
                        av_log(*(undefined4 *)(param_1 + 4),0x10,"Cannot allocate memory.\n");
                        goto LAB_00111b9c;
                      }
                    }
                    memset(*(void **)(param_1 + 0x67158),-1,
                           (*(int *)(param_1 + 0x66c8c) + iVar5) * 2);
                    *(int *)(&DAT_0002afb0 + param_1) =
                         *(int *)(param_1 + 0x66c8c) * 4 + 2 + *(int *)(param_1 + 0x67158);
                    iVar1 = av_mallocz(iVar3);
                    *(int *)(param_1 + 0x13d4) = iVar1;
                    if (iVar1 == 0) {
                      if (iVar3 != 0) {
                        av_log(*(undefined4 *)(param_1 + 4),0x10,"Cannot allocate memory.\n");
                        goto LAB_00111b9c;
                      }
                      iVar1 = av_mallocz();
                      *(int *)(param_1 + 0x13d8) = iVar1;
                    }
                    else {
                      iVar1 = av_mallocz(iVar3);
                      *(int *)(param_1 + 0x13d8) = iVar1;
                      if ((iVar1 == 0) && (iVar3 != 0)) {
                        av_log(*(undefined4 *)(param_1 + 4),0x10,"Cannot allocate memory.\n");
                        goto LAB_00111b9c;
                      }
                    }
                    iVar3 = *(int *)(param_1 + 0x66c84);
                    if (0 < iVar3) {
                      iVar5 = 0;
                      iVar4 = *(int *)(param_1 + 0x66c88);
                      do {
                        if (0 < iVar4) {
                          iVar3 = 0;
                          iVar7 = *(int *)(param_1 + 0x13d4);
                          do {
                            iVar6 = *(int *)(param_1 + 0x66c8c) * iVar5 + iVar3;
                            iVar4 = *(int *)(param_1 + 0x13dc) * iVar5 + iVar3;
                            iVar3 = iVar3 + 1;
                            *(int *)(iVar7 + iVar6 * 4) = iVar4 * 4;
                            FUN_003e7f94(iVar6,*(int *)(param_1 + 0x66c8c) << 1);
                            *(int *)(iVar1 + iVar6 * 4) = extraout_r1 << 3;
                            iVar4 = *(int *)(param_1 + 0x66c88);
                          } while (iVar3 < iVar4);
                          iVar3 = *(int *)(param_1 + 0x66c84);
                        }
                        iVar5 = iVar5 + 1;
                      } while (iVar5 < iVar3);
                    }
                    if (*(int *)(&DAT_0002af7c + param_1) == 0) {
                      FUN_00142c34(param_1);
                    }
                    if (*(int *)(param_1 + 0x608) != 0) {
                      return 0;
                    }
                    iVar1 = av_mallocz(0x130e0);
                    *(int *)(param_1 + 0x608) = iVar1;
                    if (iVar1 != 0) {
                      iVar3 = 0;
                      while( true ) {
                        iVar1 = iVar1 + iVar3;
                        iVar3 = iVar3 + 0x878;
                        av_frame_unref(iVar1);
                        if (iVar3 == 0x130e0) break;
                        iVar1 = *(int *)(param_1 + 0x608);
                      }
                      av_frame_unref(param_1 + 0x610);
                      return 0;
                    }
                  }
                  goto LAB_00111b9c;
                }
              }
              else {
                *(undefined4 *)(param_1 + 0x66958) = 0;
              }
              av_log(*(undefined4 *)(param_1 + 4),0x10,"Cannot allocate memory.\n");
            }
          }
          else {
            av_log(*(undefined4 *)(param_1 + 4),0x10,"Cannot allocate memory.\n");
          }
        }
      }
      goto LAB_00111b9c;
    }
    iVar1 = *(int *)(param_1 + 4);
  }
  else {
    *(undefined4 *)(param_1 + 0xf38) = 0;
  }
  av_log(iVar1,0x10,"Cannot allocate memory.\n");
LAB_00111b9c:
  FUN_00111744(param_1,1);
  return 0xfffffff4;
}
