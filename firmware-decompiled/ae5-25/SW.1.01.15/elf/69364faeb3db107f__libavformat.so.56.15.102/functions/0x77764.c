// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 av_log、memchr、av_malloc、av_freep、memcpy，使用字符串 "%td bytes of comment header remain "，并访问全局量 LAB_000778fe，根据条件分支处理。
// 名称：FUN_00077764
// 地址：0x77764
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00077764(int param_1,undefined4 *param_2,uint *param_3,int param_4,int param_5)

{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  size_t *psVar7;
  int iVar8;
  size_t *psVar9;
  uint uVar10;
  byte *pbVar11;
  size_t *__s;
  size_t sVar12;
  char *__s_00;
  size_t __n;
  undefined8 uVar13;
  int local_6c;
  char *local_4c;
  void *local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;

  psVar9 = (size_t *)((int)param_3 + param_4);
  if (param_4 < 8) {
    return -0x41444e49;
  }
  uVar10 = *param_3;
  uVar5 = uVar10 >> 0x1f;
  if (param_4 + -7 <= (int)uVar10) {
    uVar5 = 1;
  }
  if (uVar5 != 0) {
    return -0x41444e49;
  }
  piVar6 = (int *)((int)param_3 + uVar10 + 4);
  psVar7 = (size_t *)(piVar6 + 1);
  iVar8 = *piVar6;
  if ((int)psVar9 - (int)psVar7 < 4) {
    local_6c = 0;
LAB_000778fe:
    if (psVar9 != psVar7) {
LAB_0007798c:
      av_log(param_1,0x20,"%td bytes of comment header remain\n");
    }
    if (iVar8 == 0) goto LAB_00077906;
  }
  else {
    if (iVar8 == 0) {
      local_6c = 0;
LAB_000779f4:
      if (psVar9 != psVar7) {
        av_log(param_1,0x20,"%td bytes of comment header remain\n");
      }
      goto LAB_00077906;
    }
    sVar12 = piVar6[1];
    __s = (size_t *)(piVar6 + 2);
    uVar5 = sVar12 >> 0x1f;
    if ((int)psVar9 - (int)__s < (int)sVar12) {
      uVar5 = 1;
    }
    if (uVar5 == 0) {
      local_6c = 0;
      do {
        iVar8 = iVar8 + -1;
        pvVar2 = memchr(__s,0x3d,sVar12);
        psVar7 = (size_t *)((int)__s + sVar12);
        if (pvVar2 != (void *)0x0) {
          uVar5 = (int)pvVar2 - (int)__s;
          __n = (sVar12 - uVar5) - 1;
          if (uVar5 != 0 && __n != 0) {
            local_4c = (char *)av_malloc(uVar5 + 1);
            local_48 = (void *)av_malloc(sVar12 - uVar5);
            if (local_4c == (char *)0x0 || local_48 == (void *)0x0) {
              av_freep(&local_4c);
              av_freep(&local_48);
              return -0xc;
            }
            pbVar11 = (byte *)((int)__s + -1);
            uVar10 = 0;
            do {
              pbVar11 = pbVar11 + 1;
              bVar1 = *pbVar11;
              if (bVar1 - 0x61 < 0x1a) {
                bVar1 = bVar1 ^ 0x20;
              }
              local_4c[uVar10] = bVar1;
              uVar10 = uVar10 + 1;
            } while (uVar10 < uVar5);
            local_4c[uVar5] = '\0';
            memcpy(local_48,(void *)((int)pvVar2 + 1),__n);
            __s_00 = local_4c;
            *(undefined1 *)((int)local_48 + __n) = 0;
            iVar3 = strcmp(local_4c,"METADATA_BLOCK_PICTURE");
            if (param_5 == 0 || iVar3 != 0) {
              sVar12 = strlen(__s_00);
              pvVar2 = local_48;
              if (8 < sVar12) {
                iVar3 = __isoc99_sscanf(__s_00,"CHAPTER%03d",&local_44);
                if (iVar3 == 1) {
                  if (sVar12 < 0xb) {
                    iVar4 = __isoc99_sscanf(pvVar2,"%02d:%02d:%02d.%03d",&local_40,&local_3c,
                                            &local_38,&local_34);
                    if (3 < iVar4) {
                      local_2c = 1000;
                      iVar4 = ((local_40 * 0x3c + local_3c) * 0x3c + local_38) * 1000 + local_34;
                      uVar13 = VectorShiftRight(CONCAT44(iVar4,iVar4),0x20);
                      local_30 = iVar3;
                      avpriv_new_chapter(param_1,local_44,1,1000,uVar13,0x8000000000000000,0);
                      av_free(pvVar2);
LAB_0007797e:
                      av_free(__s_00);
                      goto joined_r0x000777e0;
                    }
                  }
                  else {
                    iVar3 = strcmp(__s_00 + (sVar12 - 4),"NAME");
                    if ((iVar3 == 0) && (*(int *)(param_1 + 0x46c) != 0)) {
                      piVar6 = (int *)(*(int *)(param_1 + 0x470) + -4);
                      iVar3 = 0;
                      do {
                        piVar6 = piVar6 + 1;
                        iVar3 = iVar3 + 1;
                        if (*(int *)*piVar6 == local_44) {
                          av_dict_set((int *)*piVar6 + 8,"title",pvVar2,8);
                          goto LAB_0007797e;
                        }
                      } while (iVar3 != *(int *)(param_1 + 0x46c));
                    }
                  }
                }
                __s_00 = local_4c;
              }
              iVar3 = av_dict_get(*param_2,__s_00,0);
              local_6c = local_6c + 1;
              if (iVar3 != 0) {
                av_dict_set(param_2,local_4c,&DAT_000c136c,0x20);
              }
              av_dict_set(param_2,local_4c,local_48,0x24);
              av_freep(&local_48);
            }
            else {
              local_30 = av_malloc(__n);
              if (local_30 == 0) {
                av_log(param_1,0x18,"out-of-memory error. Skipping cover art block.\n");
                av_freep(&local_4c);
                av_freep(&local_48);
              }
              else {
                iVar3 = av_base64_decode(local_30,local_48,__n);
                if (0 < iVar3) {
                  iVar3 = FUN_0003be40(param_1,local_30,iVar3);
                }
                av_freep(&local_4c);
                av_freep(&local_48);
                av_freep(&local_30);
                if (iVar3 < 0) {
                  av_log(param_1,0x18,"Failed to parse cover art block.\n");
                }
              }
            }
          }
        }
joined_r0x000777e0:
        if ((int)psVar9 - (int)psVar7 < 4) goto LAB_000778fe;
        if (iVar8 == 0) goto LAB_000779f4;
        __s = psVar7 + 1;
        sVar12 = *psVar7;
      } while ((int)sVar12 <= (int)psVar9 - (int)__s && -1 < (int)sVar12);
    }
    else {
      local_6c = 0;
    }
    if (psVar9 != __s) goto LAB_0007798c;
  }
  av_log(param_1,0x20,"truncated comment header, %i comments not found\n",iVar8);
LAB_00077906:
  FUN_00053e58(param_2,0,&PTR_s_ALBUMARTIST_000e3adc);
  return local_6c;
}
