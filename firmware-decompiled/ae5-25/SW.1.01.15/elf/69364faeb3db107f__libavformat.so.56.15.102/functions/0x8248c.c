// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00080e3c、FUN_00081990、FUN_00080254、VectorSignedToFloat、memmove，使用字符串 "_error"，并访问全局量 DAT_000c4bc8，根据条件分支处理。
// 名称：FUN_0008248c
// 地址：0x8248c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0008248c(int param_1,int param_2)

{
  int iVar1;
  undefined4 *__dest;
  size_t sVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  uint in_fpscr;
  undefined8 uVar9;
  double dVar10;
  undefined1 auStack_1a8 [4];
  int local_1a4;
  undefined4 local_1a0 [2];
  int local_198;
  int iStack_194;
  int local_190;
  uint *local_18c;
  int iStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 local_17c;
  int iStack_178;
  int local_174;
  undefined4 uStack_170;
  int iStack_16c;
  uint *local_168;
  undefined4 uStack_164;
  int local_128;
  uint local_124;
  int local_120;
  char local_11c;
  undefined4 local_118;
  uint *local_114;

  iVar5 = *(int *)(param_1 + 8);
  iVar1 = FUN_00080e3c(*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),"_error");
  if (iVar1 != 0) {
    iVar1 = FUN_00081990(param_1,param_2 + 0x14,*(undefined4 *)(param_2 + 0x18));
    return iVar1;
  }
  iVar1 = FUN_00080e3c(*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),"_result");
  if (iVar1 != 0) {
    iVar5 = *(int *)(param_1 + 8);
    iVar1 = *(int *)(param_2 + 0x18) + -10;
    local_128 = *(int *)(param_2 + 0x14) + 10;
    if (-1 < iVar1) {
      local_124 = iVar1 + local_128;
      local_120 = local_128;
      iVar1 = FUN_00080254(&local_128,&local_168);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = *(int *)(iVar5 + 0x108);
      if (0 < iVar1) {
        iVar6 = 0;
        __dest = *(undefined4 **)(iVar5 + 0x104);
        do {
          dVar10 = (double)VectorSignedToFloat(__dest[1],(byte)(in_fpscr >> 0x16) & 3);
          in_fpscr = in_fpscr & 0xfffffff;
          if (dVar10 == (double)CONCAT44(uStack_164,local_168)) {
            pcVar8 = (char *)*__dest;
            memmove(__dest,*(undefined4 **)(iVar5 + 0x104) + (iVar6 + 1) * 2,
                    ((iVar1 - iVar6) + -1) * 8);
            *(int *)(iVar5 + 0x108) = *(int *)(iVar5 + 0x108) + -1;
            if (pcVar8 == (char *)0x0) {
              return 0;
            }
            iVar1 = strcmp(pcVar8,"connect");
            if (iVar1 != 0) {
              iVar1 = strcmp(pcVar8,"createStream");
              if (iVar1 == 0) {
                iVar1 = FUN_00081568(*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18)
                                     ,&local_168);
                if (iVar1 == 0) {
                  *(int *)(iVar5 + 0x38) = (int)(longlong)(double)CONCAT44(uStack_164,local_168);
                }
                else {
                  av_log(param_1,0x18,"Unexpected reply on connect()\n");
                }
                if (*(int *)(iVar5 + 0x20) == 0) {
                  av_log(param_1,0x30,"Sending publish command for \'%s\'\n",
                         *(undefined4 *)(iVar5 + 0x24));
                  sVar2 = strlen(*(char **)(iVar5 + 0x24));
                  iVar1 = FUN_000805c8(&local_128,8,0x14,0,sVar2 + 0x1e);
                  if (-1 < iVar1) {
                    local_118 = *(undefined4 *)(iVar5 + 0x38);
                    local_18c = local_114;
                    FUN_000800ec(&local_18c,"publish");
                    iVar1 = *(int *)(iVar5 + 0xa0) + 1;
                    *(int *)(iVar5 + 0xa0) = iVar1;
                    uVar9 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
                    FUN_000800bc((int)uVar9,&local_18c);
                    FUN_000801a0(&local_18c);
                    FUN_000800ec(&local_18c,*(undefined4 *)(iVar5 + 0x24));
                    FUN_000800ec(&local_18c,&DAT_000c4bc8);
                    iVar1 = FUN_00081260(iVar5,&local_128,1);
                  }
                }
                else {
                  if (*(int *)(iVar5 + 0x28) != -1) {
                    sVar2 = strlen(*(char **)(iVar5 + 0x24));
                    iVar1 = FUN_000805c8(&local_128,8,0x14,0,sVar2 + 0x1f);
                    if (iVar1 < 0) goto LAB_00082790;
                    local_18c = local_114;
                    FUN_000800ec(&local_18c,"getStreamLength");
                    iVar1 = *(int *)(iVar5 + 0xa0) + 1;
                    *(int *)(iVar5 + 0xa0) = iVar1;
                    uVar9 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
                    FUN_000800bc((int)uVar9,&local_18c);
                    FUN_000801a0(&local_18c);
                    FUN_000800ec(&local_18c,*(undefined4 *)(iVar5 + 0x24));
                    iVar1 = FUN_00081260(iVar5,&local_128,1);
                    if (iVar1 < 0) goto LAB_00082790;
                  }
                  av_log(param_1,0x30,"Sending play command for \'%s\'\n",
                         *(undefined4 *)(iVar5 + 0x24));
                  sVar2 = strlen(*(char **)(iVar5 + 0x24));
                  iVar1 = FUN_000805c8(&local_128,8,0x14,0,sVar2 + 0x1d);
                  if (-1 < iVar1) {
                    local_118 = *(undefined4 *)(iVar5 + 0x38);
                    local_18c = local_114;
                    FUN_000800ec(&local_18c,&DAT_000c4d44);
                    iVar1 = *(int *)(iVar5 + 0xa0) + 1;
                    *(int *)(iVar5 + 0xa0) = iVar1;
                    uVar9 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
                    FUN_000800bc((int)uVar9,&local_18c);
                    FUN_000801a0(&local_18c);
                    FUN_000800ec(&local_18c,*(undefined4 *)(iVar5 + 0x24));
                    uVar9 = VectorSignedToFloat(*(int *)(iVar5 + 0x28) * 1000,
                                                (byte)(in_fpscr >> 0x16) & 3);
                    FUN_000800bc((int)uVar9,&local_18c);
                    iVar1 = FUN_00081260(iVar5,&local_128,1);
                    if ((-1 < iVar1) && (iVar1 = FUN_000805c8(&local_128,2,4,1,10), -1 < iVar1)) {
                      *(undefined1 *)local_114 = 0;
                      *(undefined1 *)((int)local_114 + 1) = 3;
                      uVar4 = *(uint *)(iVar5 + 0x38);
                      *(uint *)((int)local_114 + 2) =
                           uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8
                           | uVar4 >> 0x18;
                      uVar4 = *(uint *)(iVar5 + 0xf8);
                      *(uint *)((int)local_114 + 6) =
                           uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8
                           | uVar4 >> 0x18;
                      iVar1 = FUN_000803a8(*(undefined4 *)(iVar5 + 4),&local_128,
                                           *(undefined4 *)(iVar5 + 0x1c),iVar5 + 0xc,iVar5 + 0x14);
                      FUN_00080608(&local_128);
                    }
                  }
                }
              }
              else {
                iVar1 = strcmp(pcVar8,"getStreamLength");
                if ((iVar1 == 0) &&
                   (iVar1 = FUN_00081568(*(undefined4 *)(param_2 + 0x14),
                                         *(undefined4 *)(param_2 + 0x18),iVar5 + 0x120), iVar1 != 0)
                   ) {
                  av_log(param_1,0x18,"Unexpected reply on getStreamLength()\n");
                  iVar1 = 0;
                }
                else {
                  iVar1 = 0;
                }
              }
              goto LAB_00082790;
            }
            if (*(int *)(iVar5 + 0x20) == 0) {
              sVar2 = strlen(*(char **)(iVar5 + 0x24));
              iVar1 = FUN_000805c8(&local_128,3,0x14,0,sVar2 + 0x1d);
              if (iVar1 < 0) goto LAB_00082790;
              av_log(param_1,0x30,"Releasing stream...\n");
              local_168 = local_114;
              FUN_000800ec(&local_168,"releaseStream");
              iVar1 = *(int *)(iVar5 + 0xa0) + 1;
              *(int *)(iVar5 + 0xa0) = iVar1;
              uVar9 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
              FUN_000800bc((int)uVar9,&local_168);
              FUN_000801a0(&local_168);
              FUN_000800ec(&local_168,*(undefined4 *)(iVar5 + 0x24));
              iVar1 = FUN_00081260(iVar5,&local_128,1);
              if (iVar1 < 0) goto LAB_00082790;
              sVar2 = strlen(*(char **)(iVar5 + 0x24));
              iVar1 = FUN_000805c8(&local_128,3,0x14,0,sVar2 + 0x19);
              if (iVar1 < 0) goto LAB_00082790;
              av_log(param_1,0x30,"FCPublish stream...\n");
              local_168 = local_114;
              FUN_000800ec(&local_168,"FCPublish");
              iVar1 = *(int *)(iVar5 + 0xa0) + 1;
              *(int *)(iVar5 + 0xa0) = iVar1;
              uVar9 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
              FUN_000800bc((int)uVar9,&local_168);
              FUN_000801a0(&local_168);
              FUN_000800ec(&local_168,*(undefined4 *)(iVar5 + 0x24));
              iVar1 = FUN_00081260(iVar5,&local_128,1);
            }
            else {
              iVar1 = FUN_000805c8(&local_128,2,5,0,4);
              if (iVar1 < 0) goto LAB_00082790;
              uVar4 = *(uint *)(iVar5 + 0xf4);
              *local_114 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8
                           | uVar4 >> 0x18;
              iVar1 = FUN_000803a8(*(undefined4 *)(iVar5 + 4),&local_128,
                                   *(undefined4 *)(iVar5 + 0x1c),iVar5 + 0xc,iVar5 + 0x14);
              FUN_00080608(&local_128);
            }
            if (-1 < iVar1) {
              av_log(param_1,0x30,"Creating stream...\n");
              iVar1 = FUN_000805c8(&local_128,3,0x14,0,0x19);
              if (-1 < iVar1) {
                local_168 = local_114;
                FUN_000800ec(&local_168,"createStream");
                iVar1 = *(int *)(iVar5 + 0xa0) + 1;
                *(int *)(iVar5 + 0xa0) = iVar1;
                uVar9 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
                FUN_000800bc((int)uVar9,&local_168);
                FUN_000801a0(&local_168);
                iVar1 = FUN_00081260(iVar5,&local_128,1);
                if ((-1 < iVar1) && (*(int *)(iVar5 + 0x20) != 0)) {
                  iVar6 = *(int *)(iVar5 + 0xf0);
                  if (iVar6 == 0) {
                    if (*(int *)(iVar5 + 0x28) != -1) goto LAB_00082790;
                    iVar6 = *(int *)(iVar5 + 0x24);
                  }
                  iVar1 = FUN_000814f8(iVar5,iVar6);
                }
              }
            }
LAB_00082790:
            av_free(pcVar8);
            return iVar1;
          }
          iVar6 = iVar6 + 1;
          __dest = __dest + 2;
        } while (iVar6 != iVar1);
      }
      return 0;
    }
LAB_00082ec0:
    av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","./libavcodec/bytestream.h",0x87);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar1 = FUN_00080e3c(*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),"onStatus");
  if (iVar1 != 0) {
    iVar7 = *(int *)(param_1 + 8);
    iVar5 = *(int *)(param_2 + 0x14) + 0xb;
    iVar6 = *(int *)(param_2 + 0x14) + *(int *)(param_2 + 0x18);
    iVar1 = FUN_000808a0(iVar5,iVar6);
    if (-1 < iVar1) {
      iVar5 = iVar5 + iVar1;
      iVar1 = FUN_000808a0(iVar5,iVar6);
      if (-1 < iVar1) {
        iVar5 = iVar5 + iVar1;
        iVar1 = FUN_00080b78(iVar5,iVar6,"level",&local_128,0x100);
        if (((iVar1 == 0) && (local_128 == 0x6f727265)) && ((short)local_124 == 0x72)) {
          iVar1 = FUN_00080b78(iVar5,iVar6,"description",&local_128,0x100);
          if (((iVar1 == 0) && ((char)local_128 != '\0')) ||
             (iVar1 = FUN_00080b78(iVar5,iVar6,"code",&local_128,0x100), iVar1 == 0)) {
            av_log(param_1,0x10,"Server error: %s\n",&local_128);
            return -1;
          }
          return -1;
        }
        iVar1 = FUN_00080b78(iVar5,iVar6,"code",&local_128,0x100);
        if (iVar1 != 0) {
          return 0;
        }
        iVar1 = strcmp((char *)&local_128,"NetStream.Play.Start");
        if (iVar1 == 0) {
          *(undefined4 *)(iVar7 + 0x34) = 3;
        }
        iVar1 = strcmp((char *)&local_128,"NetStream.Play.Stop");
        if (iVar1 == 0) {
          *(undefined4 *)(iVar7 + 0x34) = 8;
        }
        iVar1 = strcmp((char *)&local_128,"NetStream.Play.UnpublishNotify");
        if (iVar1 == 0) {
          *(undefined4 *)(iVar7 + 0x34) = 8;
        }
        iVar1 = strcmp((char *)&local_128,"NetStream.Publish.Start");
        if (iVar1 == 0) {
          *(undefined4 *)(iVar7 + 0x34) = 5;
        }
        iVar1 = strcmp((char *)&local_128,"NetStream.Seek.Notify");
        if (iVar1 == 0) {
          *(undefined4 *)(iVar7 + 0x34) = 3;
          return 0;
        }
        return 0;
      }
    }
    return 1;
  }
  iVar1 = FUN_00080e3c(*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),"onBWDone");
  if (iVar1 != 0) {
    iVar1 = FUN_000805c8(&local_128,3,0x14,0,0x15);
    if (iVar1 < 0) {
      return iVar1;
    }
    local_168 = local_114;
    FUN_000800ec(&local_168,"_checkbw");
    iVar1 = *(int *)(iVar5 + 0xa0) + 1;
    *(int *)(iVar5 + 0xa0) = iVar1;
    uVar9 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    FUN_000800bc((int)uVar9,&local_168);
    FUN_000801a0(&local_168);
    iVar1 = FUN_00081260(iVar5,&local_128,1);
    return iVar1;
  }
  iVar1 = FUN_00080e3c(*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),
                       "releaseStream");
  if (((iVar1 == 0) &&
      (iVar1 = FUN_00080e3c(*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),
                            "FCPublish"), iVar1 == 0)) &&
     ((iVar1 = FUN_00080e3c(*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),
                            "publish"), iVar1 == 0 &&
      (((iVar1 = FUN_00080e3c(*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),
                              &DAT_000c4d44), iVar1 == 0 &&
        (iVar1 = FUN_00080e3c(*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),
                              "_checkbw"), iVar1 == 0)) &&
       (iVar1 = FUN_00080e3c(*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),
                             "createStream"), iVar1 == 0)))))) {
    return 0;
  }
  iStack_188 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar1 = *(int *)(param_1 + 8);
  local_174 = 0;
  local_198 = *(int *)(param_2 + 0x14);
  local_1a4 = 0;
  local_18c = (uint *)0x0;
  uStack_170 = 0;
  local_17c = 0;
  iStack_178 = iStack_188;
  iStack_16c = iStack_188;
  if (*(int *)(param_2 + 0x18) < 0) goto LAB_00082ec0;
  iStack_194 = *(int *)(param_2 + 0x18) + local_198;
  local_190 = local_198;
  iVar5 = FUN_00080314(&local_198,&local_128,0x40,auStack_1a8);
  if (iVar5 != 0) {
    av_log(param_1,0x10,"Error in PT_INVOKE\n");
    return -0x41444e49;
  }
  iVar5 = FUN_00080254(&local_198,local_1a0);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0008033c(&local_198);
  if (iVar5 != 0) {
    return iVar5;
  }
  if ((((local_128 == 0x75504346) && (local_124 == 0x73696c62)) && ((short)local_120 == 0x68)) ||
     (iVar5 = strcmp((char *)&local_128,"publish"), iVar5 == 0)) {
    FUN_00080314(&local_198,&local_168,0x40,auStack_1a8);
    pcVar8 = *(char **)(param_1 + 0xc);
    if (pcVar8 != (char *)0x0) {
      pcVar3 = strrchr(pcVar8,0x2f);
      if (pcVar3 == (char *)0x0) {
        av_log(param_1,0x18,"Unable to find / in url %s, bad format\n",pcVar8);
        pcVar3 = *(char **)(param_1 + 0xc);
      }
      iVar5 = strcmp(pcVar3 + 1,(char *)&local_168);
      if (iVar5 != 0) {
        av_log(param_1,0x18,"Unexpected stream %s, expecting %s\n",&local_168,pcVar3 + 1);
      }
    }
    *(undefined4 *)(iVar1 + 0x34) = 6;
    if (((local_128 == 0x75504346) && (local_124 == 0x73696c62)) && ((short)local_120 == 0x68)) {
      iVar5 = FUN_000805c8(&local_18c,3,0x14,0,0x1000);
      if (iVar5 < 0) {
        av_log(param_1,0x10,"Unable to create response packet\n");
        return iVar5;
      }
      local_1a4 = iStack_178;
      FUN_000800ec(&local_1a4,"onFCPublish");
      goto LAB_00082922;
    }
    if ((local_128 == 0x6c627570) && (local_124 == 0x687369)) {
      iVar1 = FUN_00080f28(param_1);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_00081604(param_1,param_2 + 0x10,"NetStream.Publish.Start",&local_168);
      return iVar1;
    }
  }
  if ((local_128 == 0x79616c70) && ((local_124 & 0xff) == 0)) {
    iVar5 = FUN_00080f28(param_1);
    if (iVar5 < 0) {
      return iVar5;
    }
    *(undefined4 *)(iVar1 + 0x34) = 7;
    iVar1 = FUN_00081604(param_1,param_2 + 0x10,"NetStream.Play.Start",&local_168);
    return iVar1;
  }
  iVar5 = FUN_000805c8(&local_18c,3,0x14,0,0x1000);
  if (iVar5 < 0) {
    av_log(param_1,0x10,"Unable to create response packet\n");
    return iVar5;
  }
  local_1a4 = iStack_178;
  FUN_000800ec(&local_1a4,"_result");
  FUN_000800bc(local_1a0[0],&local_1a4);
  FUN_000801a0(&local_1a4);
  if ((((local_128 == 0x61657263) && (local_124 == 0x74536574)) && (local_120 == 0x6d616572)) &&
     (local_11c == '\0')) {
    uVar4 = *(int *)(iVar1 + 0x118) + 1;
    if ((uVar4 & 0xfffffffd) == 0) {
      *(int *)(iVar1 + 0x118) = *(int *)(iVar1 + 0x118) + 2;
    }
    else {
      *(uint *)(iVar1 + 0x118) = uVar4;
    }
    uVar9 = VectorSignedToFloat(*(undefined4 *)(iVar1 + 0x118),(byte)(in_fpscr >> 0x16) & 3);
    FUN_000800bc((int)uVar9,&local_1a4);
  }
LAB_00082922:
  local_174 = local_1a4 - iStack_178;
  iVar1 = FUN_000803a8(*(undefined4 *)(iVar1 + 4),&local_18c,*(undefined4 *)(iVar1 + 0x1c),
                       iVar1 + 0xc,iVar1 + 0x14);
  FUN_00080608(&local_18c);
  return iVar1;
}
