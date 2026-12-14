// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004aa18、FUN_00039fe8、FUN_0003a448、FUN_0003a208、FUN_0004a6e8，使用字符串 "Transfer was pending, now try another"，并访问全局量 LAB_0003a4b6，按多分支选择处理路径。
// 名称：FUN_0003a458
// 地址：0x3a458
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint FUN_0003a458(int param_1,undefined4 *param_2,int *param_3)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint local_68;
  int iStack_64;
  uint local_50;
  int iStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  char local_3b;
  char local_3a;
  char local_39;
  char local_38;
  byte local_37;
  char local_36;
  char local_35;
  uint local_34;
  int local_30;
  int local_2c [2];

  local_39 = '\0';
  local_38 = '\0';
  local_37 = 0;
  local_34 = 0;
  if ((param_3 == (int *)0x0) || (*param_3 != -0x3f212453)) {
    uVar9 = 2;
  }
  else {
    uVar9 = (uint)*(byte *)(param_1 + 0xe1);
    if ((int)(uVar9 << 0x1b) < 0) {
      local_34 = 0x2a;
      FUN_0004aa18(param_3);
      FUN_00039fe8(param_3,local_34,0);
      if (param_3[10] != 0xf) {
        param_3[10] = 0xf;
        *(int *)(param_3[0x1c] + 0x10) = *(int *)(param_3[0x1c] + 0x10) + -1;
        FUN_0003a448(param_3);
      }
      uVar9 = (uint)*(byte *)(param_1 + 0xe1);
    }
    uVar9 = (uVar9 & 3) >> 1;
LAB_0003a4b6:
    local_36 = '\0';
    *(byte *)(param_1 + 0xe1) = *(byte *)(param_1 + 0xe1) & 0xfd;
    if (uVar9 != 0) goto LAB_0003a564;
    uVar9 = param_3[10];
    if (0xb < uVar9 - 3) goto LAB_0003a574;
LAB_0003a4d6:
    if (param_3[3] != 0) {
      do {
        iVar10 = 0;
        iVar2 = FUN_0003a208(param_3,param_2,&local_36,&local_34,0);
        if (iVar2 != 0) {
          uVar9 = param_3[10];
          uVar3 = local_34;
          if (uVar9 < 0xf) goto joined_r0x0003a87c;
          goto joined_r0x0003b578;
        }
        uVar9 = param_3[10];
        do {
          switch(uVar9) {
          case 0:
            local_34 = FUN_0004a6e8(param_3);
            if (local_34 == 0) {
              if (param_3[10] != 2) {
                param_3[10] = 2;
                FUN_0004a6b4(param_3);
              }
              iVar10 = -1;
              FUN_0003e428(&local_48,param_3,1);
              uVar9 = param_3[10];
              *param_2 = local_48;
              param_2[1] = uStack_44;
              break;
            }
LAB_0003ab58:
            if (param_3[3] == 0) goto LAB_0003ae88;
LAB_0003ab60:
            uVar9 = param_3[10];
joined_r0x0003acdc:
            if (uVar9 - 2 < 6) goto LAB_0003a5ee;
LAB_0003ab6c:
            if (0xe < uVar9) goto joined_r0x0003b578;
            goto LAB_0003a880;
          case 1:
          case 0xf:
          case 0x10:
            if (param_3[3] == 0) {
              iVar10 = 0;
              break;
            }
            goto joined_r0x0003a534;
          case 2:
            if (param_3[0x1f6] == 0) {
              iVar10 = (*DAT_00075870)(param_3[0x11c] + 1);
              param_3[0x1f6] = iVar10;
              if (iVar10 != 0) goto LAB_0003a9c8;
              local_34 = 0x1b;
              if (param_3[3] != 0) goto LAB_0003ab60;
LAB_0003ae88:
              uVar9 = param_3[10];
              goto LAB_0003ab6c;
            }
LAB_0003a9c8:
            local_34 = 0;
            FUN_0003e428(&local_48,param_3,2);
            iVar10 = param_3[0x6e];
            *param_2 = local_48;
            param_2[1] = uStack_44;
            if (iVar10 != 0) {
              FUN_00039c60(param_3,10,iVar10,0,10);
            }
            if (param_3[0x6f] != 0) {
              FUN_00039c60(param_3,2,param_3[0x6f],0,2);
            }
            local_34 = FUN_0004c37c(param_3,&local_3a,&local_3b);
            if (local_34 != 0x59) {
              if ((int)((uint)*(byte *)((int)param_3 + 0xb99) << 0x1b) < 0) {
                FUN_00020e30(param_3,"Transfer was pending, now try another");
                FUN_00039f88(param_3[0x1c]);
              }
              if (local_34 == 0) {
                if (local_3a != '\0') {
                  uVar9 = param_3[10];
                  if (uVar9 == 3) goto LAB_0003b556;
                  param_3[10] = 3;
                  iVar10 = 0;
                  if (param_3[3] != 0) goto LAB_0003a86c;
                  goto LAB_0003a6ac;
                }
                uVar9 = param_3[10];
                if (local_3b != '\0') goto LAB_0003a910;
                if (uVar9 == 4) goto LAB_0003b3a4;
                iVar10 = param_3[3];
                param_3[10] = 4;
                goto joined_r0x0003a91e;
              }
              goto LAB_0003ab58;
            }
            uVar5 = *(undefined4 *)(param_1 + 0x28);
            if (param_3[10] != 1) {
              param_3[10] = 1;
            }
            FUN_000350fc(param_1 + 0x24,uVar5,param_3,param_3 + 4);
            iVar10 = param_3[2];
            if (iVar10 == 0) {
              *(int *)(param_1 + 4) = param_3[1];
            }
            else {
              *(int *)(iVar10 + 4) = param_3[1];
            }
            if (param_3[1] == 0) {
              *(int *)(param_1 + 8) = iVar10;
            }
            else {
              *(int *)(param_3[1] + 8) = iVar10;
            }
            iVar2 = param_3[3];
            iVar10 = 0;
            param_3[1] = 0;
            param_3[2] = 0;
            local_34 = 0;
            if (iVar2 == 0) {
              uVar9 = param_3[10];
              if (uVar9 < 0xf) goto LAB_0003b094;
            }
            else {
              uVar9 = param_3[10];
              if (uVar9 - 2 < 6) goto LAB_0003a5ee;
              if (uVar9 < 0xf) goto LAB_0003a69e;
            }
            goto joined_r0x0003b578;
          case 3:
            iVar10 = param_3[3];
            local_2c[0] = 0;
            if ((int)((uint)*(byte *)(iVar10 + 0x1b0) << 0x1f) < 0) {
              uVar5 = *(undefined4 *)(iVar10 + 0x94);
            }
            else if ((int)((uint)*(byte *)(iVar10 + 0x1b1) << 0x1e) < 0) {
              uVar5 = *(undefined4 *)(iVar10 + 100);
            }
            else {
              uVar5 = *(undefined4 *)(iVar10 + 0x4c);
            }
            local_2c[0] = FUN_0002bf24(param_3,uVar5,*(undefined4 *)(iVar10 + 0x2fc));
            if (local_2c[0] == 0) {
LAB_0003ac8c:
              local_34 = FUN_0002c540(param_3,local_2c);
            }
            else {
              param_3[0x22e] = local_2c[0];
              *(byte *)(param_3 + 0x233) = *(byte *)(param_3 + 0x233) | 1;
              local_34 = 0;
              FUN_00020e30(param_3,"Hostname \'%s\' was found in DNS cache",uVar5);
              if (local_2c[0] == 0) goto LAB_0003ac8c;
            }
            uVar9 = FUN_00038cd4(param_1,param_3);
            if (uVar9 != 0) {
              return uVar9;
            }
            iVar10 = 0;
            if (local_2c[0] == 0) {
              if (local_34 == 0) goto LAB_0003ae3c;
              iVar2 = param_3[3];
              uVar9 = param_3[10];
              local_36 = '\x01';
LAB_0003a85a:
              if (iVar2 != 0) {
LAB_0003a862:
                if (uVar9 - 2 < 6) {
                  if (iVar10 != -1) goto LAB_0003a86c;
                  goto LAB_0003a922;
                }
              }
            }
            else {
              local_34 = FUN_0002c94c(param_3,&local_3b);
              if (local_34 == 0) {
                uVar9 = param_3[10];
                if (local_3b == '\0') {
                  if (uVar9 != 4) {
                    uVar9 = 4;
                    param_3[10] = 4;
                  }
                }
                else if (uVar9 != 6) {
                  uVar9 = 6;
                  param_3[10] = 6;
                }
                iVar10 = -1;
                goto LAB_0003ae3e;
              }
              uVar9 = param_3[10];
              param_3[3] = 0;
              local_36 = '\x01';
            }
            break;
          case 4:
            local_34 = FUN_0001ccf4(param_3,0,0,&local_3b);
            if (local_3b != '\0') {
              if (local_34 != 0) goto LAB_0003a50e;
              uVar9 = param_3[10];
LAB_0003a910:
              if (uVar9 != 6) {
                iVar10 = param_3[3];
                param_3[10] = 6;
joined_r0x0003a91e:
                if (iVar10 == 0) goto LAB_0003af24;
                goto LAB_0003a922;
              }
LAB_0003b3a4:
              iVar10 = -1;
LAB_0003b3a8:
              uVar3 = local_34;
              if (param_3[3] != 0) goto LAB_0003a862;
              goto joined_r0x0003a87c;
            }
            if (local_34 != 0) {
LAB_0003a50e:
              FUN_0004aa18(param_3);
              uVar5 = 1;
LAB_0003a516:
              FUN_00039fe8(param_3,local_34,uVar5);
              iVar10 = param_3[3];
              local_36 = '\x01';
              goto joined_r0x0003adf8;
            }
            iVar2 = param_3[3];
            if (iVar2 != 0) {
              uVar9 = param_3[10];
              if (uVar9 - 2 < 6) goto LAB_0003a5ee;
              if (uVar9 < 0xf) {
                iVar10 = 0;
                goto LAB_0003a69e;
              }
              goto joined_r0x0003b578;
            }
LAB_0003b17a:
            uVar9 = param_3[10];
            if (0xe < uVar9) goto joined_r0x0003b578;
LAB_0003b094:
            iVar10 = 0;
            goto LAB_0003a6ac;
          case 5:
            local_34 = FUN_0002d618(param_3,&local_39);
            if ((int)((uint)*(byte *)(param_3[3] + 0x1b0) << 0x1b) < 0) {
              local_34 = 0;
              FUN_00039fe8(param_3,0);
              if (param_3[10] != 2) {
                param_3[10] = 2;
                FUN_0004a6b4(param_3);
                iVar10 = param_3[3];
                uVar9 = param_3[10];
                goto joined_r0x0003a6f8;
              }
              if (param_3[3] == 0) goto LAB_0003ae12;
            }
            else {
              if (local_34 != 0) {
                uVar9 = param_3[10];
                local_36 = '\x01';
                goto joined_r0x0003acdc;
              }
              if (param_3[10] != 6) {
                param_3[10] = 6;
              }
            }
LAB_0003a922:
            iVar10 = -1;
            uVar3 = local_34;
            goto joined_r0x0003a87c;
          case 6:
            if ((int)((uint)*(byte *)((int)param_3 + 0xb9a) << 0x1c) < 0) {
              iVar2 = param_3[3];
              *(byte *)((int)param_3 + 0xb9a) = *(byte *)((int)param_3 + 0xb9a) & 0xf7;
              iVar10 = *(int *)(iVar2 + 0x1b4);
              param_3[0x37] = param_3[0x37] & 0xfffffffd;
              piVar4 = param_3 + 0x82;
              if (((*(uint *)(iVar10 + 0x44) & 3) != 0) && (*(int **)param_3[0x43] != (int *)0x0)) {
                piVar4 = *(int **)param_3[0x43];
              }
              if ((param_3[0x50] == 0) &&
                 (uVar9 = (uint)*(byte *)((int)param_3 + 0xb96), uVar9 != 0 && uVar9 != 5)) {
                if (uVar9 - 2 < 2) {
                  uVar9 = FUN_00036744(piVar4);
                  if (uVar9 == 0) {
                    iVar2 = param_3[3];
                    local_34 = uVar9;
                    goto LAB_0003b024;
                  }
                  FUN_00020dc4(param_3,"Cannot rewind mime/post data");
                  local_34 = uVar9;
                }
                else {
                  pcVar6 = (code *)param_3[0x51];
                  if (pcVar6 == (code *)0x0) {
                    pcVar6 = (code *)param_3[0x5c];
                    if (pcVar6 == (code *)0x0) {
                      if (((code *)param_3[0x2b2] == fread) &&
                         (iVar10 = fseek((FILE *)param_3[0x2b3],0,0), iVar10 != -1))
                      goto LAB_0003b4cc;
                      FUN_00020dc4(param_3,"necessary data rewind wasn\'t possible");
                      local_34 = 0x41;
                    }
                    else {
                      iVar10 = param_3[0x1d];
                      if ((iVar10 != 0) || (iVar10 = param_3[0x1c], iVar10 != 0)) {
                        *(byte *)(iVar10 + 0xe1) = *(byte *)(iVar10 + 0xe1) | 4;
                      }
                      iVar10 = (*pcVar6)(param_3,1,param_3[0x6d]);
                      iVar2 = param_3[0x1d];
                      if (iVar2 == 0) {
                        iVar2 = param_3[0x1c];
                        if (iVar2 != 0) {
                          *(byte *)(iVar2 + 0xe1) = *(byte *)(iVar2 + 0xe1) & 0xfb;
                        }
                      }
                      else {
                        *(byte *)(iVar2 + 0xe1) = *(byte *)(iVar2 + 0xe1) & 0xfb;
                      }
                      FUN_00020e30(param_3,"the ioctl callback returned %d",iVar10);
                      if (iVar10 == 0) {
LAB_0003b4cc:
                        iVar2 = param_3[3];
                        goto LAB_0003b020;
                      }
                      FUN_00020dc4(param_3,"ioctl callback returned error %d",iVar10);
                      local_34 = 0x41;
                    }
                  }
                  else {
                    iVar10 = param_3[0x1d];
                    if ((iVar10 != 0) || (iVar10 = param_3[0x1c], iVar10 != 0)) {
                      *(byte *)(iVar10 + 0xe1) = *(byte *)(iVar10 + 0xe1) | 4;
                    }
                    iVar10 = (*pcVar6)(param_3[0x65],pcVar6,0,0,0);
                    iVar2 = param_3[0x1d];
                    if (iVar2 == 0) {
                      iVar2 = param_3[0x1c];
                      if (iVar2 != 0) {
                        *(byte *)(iVar2 + 0xe1) = *(byte *)(iVar2 + 0xe1) & 0xfb;
                      }
                    }
                    else {
                      *(byte *)(iVar2 + 0xe1) = *(byte *)(iVar2 + 0xe1) & 0xfb;
                    }
                    if (iVar10 == 0) goto LAB_0003b4cc;
                    FUN_00020dc4(param_3,"seek callback returned error %d");
                    local_34 = 0x41;
                  }
                }
                goto LAB_0003a50e;
              }
LAB_0003b020:
              local_34 = 0;
            }
            else {
              if (local_34 != 0) goto LAB_0003a50e;
              iVar2 = param_3[3];
            }
LAB_0003b024:
            if (*(char *)(iVar2 + 0x1b0) < '\0') {
              if (param_3[10] == 8) goto LAB_0003ae12;
              iVar10 = -1;
              param_3[10] = 8;
              uVar3 = local_34;
              goto joined_r0x0003a87c;
            }
            local_39 = '\0';
            iVar10 = FUN_0001cd7c(iVar2,0);
            if (iVar10 != 0) {
              if (-1 < (int)((uint)*(byte *)(iVar2 + 0x1b1) << 0x19)) goto LAB_0003b04c;
              if (*(int *)(*(int *)(iVar2 + 0x1b4) + 0x18) != 0) goto LAB_0003b076;
              local_39 = '\x01';
LAB_0003b38a:
              local_34 = 0;
              uVar9 = param_3[10];
              if (uVar9 != 8) {
                param_3[10] = 8;
                if (param_3[3] != 0) goto LAB_0003ae12;
                goto LAB_0003af24;
              }
              goto LAB_0003b3a4;
            }
            if (-1 < (int)((uint)*(byte *)(iVar2 + 0x1b1) << 0x19)) {
LAB_0003b04c:
              pcVar6 = *(code **)(*(int *)(iVar2 + 0x1b4) + 0x14);
              if (pcVar6 == (code *)0x0) {
                local_39 = '\x01';
              }
              else {
                local_34 = (*pcVar6)(param_3,&local_39);
                if (local_34 != 0) {
                  goto LAB_0003a50e;
                }
              }
              *(byte *)(iVar2 + 0x1b1) = *(byte *)(iVar2 + 0x1b1) | 0x40;
            }
LAB_0003b076:
            local_34 = 0;
            if (local_39 != '\0') goto LAB_0003b38a;
            uVar9 = param_3[10];
            if (uVar9 == 7) {
LAB_0003b556:
              iVar10 = 0;
              goto LAB_0003b3a8;
            }
            param_3[10] = 7;
            if (param_3[3] == 0) goto LAB_0003b094;
LAB_0003a86c:
            if (-1 < (int)((uint)*(byte *)(param_1 + 0xe1) << 0x1e)) goto LAB_0003ac16;
            goto LAB_0003a87a;
          case 7:
            iVar10 = param_3[3];
            if ((iVar10 == 0) ||
               (pcVar6 = *(code **)(*(int *)(iVar10 + 0x1b4) + 0x18), pcVar6 == (code *)0x0)) {
              local_39 = '\x01';
              local_34 = 0;
LAB_0003ae08:
              param_3[10] = 8;
              if (iVar10 == 0) goto LAB_0003a922;
LAB_0003ae12:
              iVar10 = -1;
              uVar3 = local_34;
              goto joined_r0x0003a87c;
            }
            local_39 = '\0';
            uVar3 = (*pcVar6)(param_3,&local_39);
            local_34 = uVar3;
            if (uVar3 == 0) {
              iVar10 = 0;
              if (local_39 == '\0') goto LAB_0003ae3c;
              iVar10 = param_3[3];
              if (param_3[10] == 8) goto LAB_0003aaf0;
              goto LAB_0003ae08;
            }
            FUN_0004aa18(param_3);
            uVar5 = 1;
LAB_0003ab1e:
            FUN_00039fe8(param_3,local_34,uVar5);
            iVar2 = param_3[3];
            local_36 = '\x01';
LAB_0003a73c:
            iVar10 = 0;
            if (iVar2 != 0) {
              uVar9 = param_3[10];
              if (uVar9 - 2 < 6) goto LAB_0003a5ee;
              break;
            }
            goto LAB_0003a792;
          case 8:
            pcVar6 = (code *)param_3[99];
            if (pcVar6 != (code *)0x0) {
              iVar10 = param_3[0x1d];
              if ((iVar10 != 0) || (iVar10 = param_3[0x1c], iVar10 != 0)) {
                *(byte *)(iVar10 + 0xe1) = *(byte *)(iVar10 + 0xe1) | 4;
              }
              iVar10 = (*pcVar6)(param_3[100],param_3 + 0x2fa,param_3 + 0x308,param_3[0x306],
                                 param_3[0x314]);
              iVar2 = param_3[0x1d];
              if (iVar2 == 0) {
                iVar2 = param_3[0x1c];
                if (iVar2 != 0) {
                  *(byte *)(iVar2 + 0xe1) = *(byte *)(iVar2 + 0xe1) & 0xfb;
                }
              }
              else {
                *(byte *)(iVar2 + 0xe1) = *(byte *)(iVar2 + 0xe1) & 0xfb;
              }
              if (iVar10 != 0) {
                FUN_00020dc4(param_3,"operation aborted by pre-request callback");
                local_34 = 0x2a;
                FUN_0004aa18(param_3);
                uVar5 = 0;
                goto LAB_0003a516;
              }
            }
            if (*(char *)((int)param_3 + 0x672) != '\x01') {
              pcVar6 = *(code **)(*(int *)(param_3[3] + 0x1b4) + 8);
              if (pcVar6 == (code *)0x0) {
                local_34 = 0;
LAB_0003ae8e:
                uVar3 = local_34;
                if (local_38 == '\0') {
                  if ((-1 < (int)((uint)*(byte *)(param_3 + 0x2e6) << 0x19)) ||
                     ((*(byte *)(param_3[0x2e8] + 0x20) & 0xfd) != 5)) {
                    if (param_3[10] != 9) {
                      param_3[10] = 9;
                    }
                    goto LAB_0003b2d0;
                  }
                  FUN_00039fe8(param_3,0);
                  if (param_3[3] == 0) {
                    if (param_3[10] == 0xf) goto LAB_0003a606;
                    param_3[10] = 0xf;
                    iVar10 = -1;
                    *(int *)(param_3[0x1c] + 0x10) = *(int *)(param_3[0x1c] + 0x10) + -1;
                    FUN_0003a448(param_3);
                    uVar9 = param_3[10];
                    iVar2 = param_3[3];
                    goto LAB_0003a85a;
                  }
                  if (param_3[10] != 0xe) goto LAB_0003ad30;
                }
                else {
                  if ((*(byte *)(param_3[3] + 0x1b1) & 0x20) != 0) {
                    if (param_3[10] != 10) {
                      iVar10 = 0;
                      param_3[10] = 10;
                      goto joined_r0x0003a87c;
                    }
LAB_0003b2d0:
                    iVar10 = 0;
                    goto joined_r0x0003a87c;
                  }
                  if (param_3[10] != 0xb) {
                    param_3[10] = 0xb;
                    FUN_00038c40(param_3);
                    iVar10 = param_3[3];
                    uVar9 = param_3[10];
                    goto joined_r0x0003a6f8;
                  }
                }
                goto LAB_0003ae12;
              }
              local_34 = (*pcVar6)(param_3,&local_38);
              if (local_34 == 0) goto LAB_0003ae8e;
              if ((local_34 == 0x37) && (*(char *)(param_3[3] + 0x1b0) < '\0')) {
                local_2c[0] = 0;
                uVar9 = FUN_0004ae90(param_3,local_2c);
                if (uVar9 != 0) {
                  local_36 = '\x01';
                  local_34 = uVar9;
                }
                FUN_0004aa18(param_3);
                uVar9 = FUN_00039fe8(param_3,local_34,0);
                if (local_2c[0] == 0) {
                  local_36 = '\x01';
                  iVar10 = 0;
                }
                else if (uVar9 == 0 || uVar9 == 0x37) {
                  uVar9 = FUN_0004aa1c(param_3,local_2c[0],2);
                  if (uVar9 == 0) {
                    if (param_3[10] != 2) {
                      param_3[10] = 2;
                      FUN_0004a6b4(param_3);
                    }
                    iVar10 = -1;
                    local_34 = 0;
                  }
                  else {
                    iVar10 = 0;
                    local_34 = uVar9;
                  }
                }
                else {
                  iVar10 = 0;
                  local_34 = uVar9;
                }
                (*DAT_00075874)(local_2c[0]);
                uVar9 = param_3[10];
                iVar2 = param_3[3];
                goto LAB_0003a85a;
              }
              FUN_0004aa18(param_3);
              if (param_3[3] == 0) {
LAB_0003b2a6:
                local_36 = '\x01';
                uVar9 = param_3[10];
                iVar10 = 0;
                break;
              }
              FUN_00039fe8(param_3,local_34,0);
              local_36 = '\x01';
              if (param_3[3] == 0) goto LAB_0003b2a6;
              goto LAB_0003a52c;
            }
            FUN_0001e740(param_3[3],0);
            iVar2 = param_3[3];
            if (param_3[10] == 0xe) {
              local_34 = 0;
              if (iVar2 != 0) goto LAB_0003b262;
LAB_0003af24:
              iVar10 = -1;
              goto LAB_0003a6ac;
            }
            param_3[10] = 0xe;
            local_34 = 0;
            if (iVar2 == 0) goto LAB_0003af24;
LAB_0003b262:
            local_34 = 0;
            iVar10 = -1;
            goto LAB_0003a69e;
          case 9:
            iVar10 = param_3[3];
            if ((iVar10 == 0) ||
               (pcVar6 = *(code **)(*(int *)(iVar10 + 0x1b4) + 0x1c), pcVar6 == (code *)0x0)) {
              local_38 = '\x01';
              local_34 = 0;
              if ((int)((uint)*(byte *)(iVar10 + 0x1b1) << 0x1a) < 0) {
LAB_0003b3be:
                iVar10 = -1;
                param_3[10] = 10;
                uVar3 = local_34;
                goto joined_r0x0003a87c;
              }
LAB_0003ae2e:
              param_3[10] = 0xb;
              iVar10 = -1;
              FUN_00038c40(param_3);
LAB_0003ae3c:
              uVar9 = param_3[10];
LAB_0003ae3e:
              iVar2 = param_3[3];
              goto LAB_0003a85a;
            }
            local_38 = '\0';
            local_34 = (*pcVar6)(param_3,&local_38);
            if (local_34 != 0) {
LAB_0003ab16:
              FUN_0004aa18(param_3);
              uVar5 = 0;
              goto LAB_0003ab1e;
            }
            iVar2 = param_3[3];
            if (local_38 == '\0') goto LAB_0003a73c;
            uVar3 = *(byte *)(iVar2 + 0x1b1) & 0x20;
            if ((*(byte *)(iVar2 + 0x1b1) & 0x20) == 0) {
              if (param_3[10] != 0xb) goto LAB_0003ae2e;
            }
            else {
              if (param_3[10] != 10) goto LAB_0003b3be;
LAB_0003ad02:
              uVar3 = local_34;
            }
            goto LAB_0003aaf0;
          case 10:
            local_30 = 0;
            pcVar6 = *(code **)(*(int *)(param_3[3] + 0x1b4) + 0x10);
            if (pcVar6 != (code *)0x0) {
              uVar3 = (*pcVar6)(param_3,&local_30);
              local_34 = uVar3;
              if (uVar3 != 0) goto LAB_0003ab16;
              if (local_30 != 0) {
                if (local_30 == 1) {
                  if (param_3[10] != 0xb) goto LAB_0003ae2e;
                  if (param_3[3] != 0) goto LAB_0003aaf0;
                }
                else if ((param_3[10] == 9) || (param_3[10] = 9, param_3[3] != 0))
                goto LAB_0003ad02;
                goto LAB_0003af24;
              }
              uVar9 = param_3[10];
              iVar10 = 0;
              if (param_3[3] == 0) break;
joined_r0x0003afb2:
              iVar10 = 0;
              if (5 < uVar9 - 2) break;
              goto LAB_0003a5ee;
            }
            iVar10 = 0;
            local_34 = 0;
            goto LAB_0003a69c;
          case 0xb:
            iVar10 = param_3[3];
            if (*(char *)(iVar10 + 0x1b2) < '\0') {
              FUN_00039f88(param_1);
              iVar10 = param_3[3];
              if (*(int *)(iVar10 + 0x1c4) == -1) {
                uVar9 = param_3[10];
                if (*(int *)(iVar10 + 0x1c8) == -1) {
                  if ((int)((uint)*(byte *)(param_3 + 0x2e6) << 0x19) < 0) goto LAB_0003ad18;
                  goto LAB_0003ad2c;
                }
              }
              else {
                uVar9 = param_3[10];
              }
              if (uVar9 == 0xc) goto LAB_0003ae12;
            }
            else if ((*(int *)(iVar10 + 0x1c4) == -1) && (*(int *)(iVar10 + 0x1c8) == -1)) {
              if ((int)((uint)*(byte *)(param_3 + 0x2e6) << 0x19) < 0) {
LAB_0003ad18:
                if (-1 < *(int *)(*(int *)(iVar10 + 0x1b4) + 0x4c) << 0x13) {
                  *(undefined1 *)(param_3[0x2e8] + 0x20) = 7;
                }
LAB_0003ad2c:
                if (uVar9 == 0xe) goto LAB_0003ae12;
              }
LAB_0003ad30:
              iVar10 = -1;
              param_3[10] = 0xe;
              uVar3 = local_34;
              goto joined_r0x0003a87c;
            }
            param_3[10] = 0xc;
            uVar3 = local_34;
LAB_0003aaf0:
            iVar10 = -1;
            goto joined_r0x0003a87c;
          case 0xc:
            iVar10 = (int)*(ulonglong *)(param_3 + 0x7a);
            uVar12 = *(ulonglong *)(param_3 + 0x7a);
            local_2c[0] = 0;
            local_35 = '\0';
            if (param_3[0x7b] == 0 && iVar10 == 0) {
              iVar10 = param_3[0x7c];
              iVar2 = param_3[0x7d];
              if (iVar10 != 0 || iVar2 != 0) goto LAB_0003ad86;
LAB_0003a7c8:
              local_34 = FUN_00049948(param_3[3],param_3,&local_37,&local_35);
              bVar8 = local_37;
              if (local_34 == 0x38) {
                bVar8 = local_37 | 1;
              }
              if (bVar8 != 0) {
                uVar9 = FUN_0004ae90(param_3,local_2c);
                if (uVar9 != 0) {
                  if (local_34 == 0) {
                    local_34 = uVar9;
                  }
                  goto LAB_0003aee0;
                }
                if (local_2c[0] != 0) {
                  local_37 = 1;
                  local_34 = uVar9;
                  FUN_0004aa18(param_3);
                  uVar5 = 2;
LAB_0003a81c:
                  FUN_00039fe8(param_3,0);
                  local_34 = FUN_0004aa1c(param_3,local_2c[0],uVar5);
                  iVar10 = 0;
                  if (local_34 == 0) {
                    if (param_3[10] == 2) {
                      iVar10 = -1;
                    }
                    else {
                      param_3[10] = 2;
                      iVar10 = -1;
                      FUN_0004a6b4(param_3);
                    }
                  }
                  (*DAT_00075874)(local_2c[0]);
                  uVar9 = param_3[10];
                  iVar2 = param_3[3];
                  goto LAB_0003a85a;
                }
                if (local_34 != 0) goto LAB_0003aee0;
                if (local_37 == 0) goto LAB_0003b13c;
                FUN_0004aa18(param_3);
                if (param_3[0x40] != 0) {
                  uVar5 = 3;
                  (*DAT_00075874)(local_2c[0]);
                  local_2c[0] = param_3[0x40];
                  param_3[0x40] = 0;
                  goto LAB_0003a81c;
                }
                if (param_3[0x3f] == 0) {
LAB_0003ab50:
                  if (local_34 != 0) goto LAB_0003ab58;
                }
                else {
                  (*DAT_00075874)(local_2c[0]);
                  local_2c[0] = param_3[0x3f];
                  param_3[0x3f] = 0;
                  local_34 = FUN_0004aa1c(param_3,local_2c[0],1);
                  (*DAT_00075874)(local_2c[0]);
                  if (local_34 != 0) {
                    local_36 = '\x01';
                    local_34 = FUN_00039fe8(param_3,local_34);
                    goto LAB_0003ab50;
                  }
                }
                if (param_3[10] == 0xe) {
                  uVar3 = local_34;
                  if (param_3[3] != 0) goto LAB_0003aaf0;
                }
                else {
                  param_3[10] = 0xe;
                }
                iVar10 = -1;
                goto LAB_0003a69c;
              }
              if (local_34 != 0) {
LAB_0003aee0:
                iVar10 = param_3[3];
                if (((uint)(local_34 != 0x5c) &
                    (*(uint *)(*(int *)(iVar10 + 0x1b4) + 0x4c) ^ 2) >> 1) != 0) goto LAB_0003aefe;
                goto LAB_0003a778;
              }
LAB_0003b13c:
              if (local_35 == '\0') {
                iVar2 = param_3[3];
                if (iVar2 == 0) goto LAB_0003b17a;
                uVar9 = param_3[10];
                if (5 < uVar9 - 2) {
                  if (0xe < uVar9) goto joined_r0x0003b578;
                  iVar10 = 0;
                  goto LAB_0003a69e;
                }
                goto LAB_0003a5ee;
              }
              uVar5 = 8;
              uVar12 = 0;
            }
            else {
              uVar12 = FUN_0003e444(param_3[0x1ac],param_3[0x1ad],param_3[0x1ce],param_3[0x1cf],
                                    iVar10,param_3[0x7b]);
              iVar10 = (int)*(ulonglong *)(param_3 + 0x7c);
              iVar2 = param_3[0x7d];
              uVar13 = *(ulonglong *)(param_3 + 0x7c);
              uVar1 = uVar12;
              if (iVar10 != 0 || iVar2 != 0) {
LAB_0003ad86:
                uVar13 = FUN_0003e444(param_3[0x1aa],param_3[0x1ab],param_3[0x1d2],param_3[0x1d3],
                                      iVar10,iVar2);
                uVar1 = uVar12 | uVar13;
              }
              iVar10 = (int)(uVar13 >> 0x20);
              iStack_64 = (int)(uVar12 >> 0x20);
              local_68 = (uint)uVar12;
              if (uVar1 == 0) goto LAB_0003a7c8;
              FUN_0003e524(param_3,*param_2,param_2[1]);
              if (param_3[10] != 0xd) {
                param_3[10] = 0xd;
              }
              bVar11 = local_68 < (uint)uVar13;
              uVar5 = 0xb;
              if ((int)((iStack_64 - iVar10) - (uint)bVar11) < 0 !=
                  (SBORROW4(iStack_64,iVar10) != SBORROW4(iStack_64 - iVar10,(uint)bVar11))) {
                uVar12 = uVar13;
              }
            }
            FUN_00039c60(param_3,uVar5,(int)uVar12,(int)(uVar12 >> 0x20),uVar5);
            iVar10 = param_3[3];
            goto joined_r0x0003adf8;
          case 0xd:
            iVar10 = FUN_0003e6d8(param_3);
            if (iVar10 == 0) {
              local_34 = FUN_00046178(param_3,*param_2,param_2[1]);
              if (local_34 == 0) {
                iVar10 = (int)*(ulonglong *)(param_3 + 0x7a);
                uVar12 = *(ulonglong *)(param_3 + 0x7a);
                if (param_3[0x7b] == 0 && iVar10 == 0) {
                  local_50 = param_3[0x7c];
                  iStack_4c = param_3[0x7d];
                  if (iStack_4c != 0 || local_50 != 0) goto LAB_0003b1d0;
LAB_0003af8e:
                  uVar5 = *param_2;
                  uVar7 = param_2[1];
                  if (param_3[10] != 0xc) {
                    param_3[10] = 0xc;
                  }
                  FUN_0003e524(param_3,uVar5,uVar7);
                  iVar10 = param_3[3];
                }
                else {
                  uVar12 = FUN_0003e444(param_3[0x1ac],param_3[0x1ad],param_3[0x1ce],param_3[0x1cf],
                                        iVar10,param_3[0x7b]);
                  local_50 = (uint)*(ulonglong *)(param_3 + 0x7c);
                  iStack_4c = param_3[0x7d];
                  uVar13 = *(ulonglong *)(param_3 + 0x7c);
                  uVar1 = uVar12;
                  if (iStack_4c != 0 || local_50 != 0) {
LAB_0003b1d0:
                    uVar13 = FUN_0003e444(param_3[0x1aa],param_3[0x1ab],param_3[0x1d2],
                                          param_3[0x1d3],local_50,iStack_4c);
                    uVar1 = uVar12 | uVar13;
                  }
                  iStack_4c = (int)(uVar13 >> 0x20);
                  local_50 = (uint)uVar13;
                  iStack_64 = (int)(uVar12 >> 0x20);
                  local_68 = (uint)uVar12;
                  if (uVar1 == 0) goto LAB_0003af8e;
                  if ((int)((iStack_64 - iStack_4c) - (uint)(local_68 < local_50)) < 0 !=
                      (SBORROW4(iStack_64,iStack_4c) !=
                      SBORROW4(iStack_64 - iStack_4c,(uint)(local_68 < local_50)))) {
                    uVar12 = uVar13;
                  }
                  FUN_00039c60(param_3,0xb,(int)uVar12,(int)(uVar12 >> 0x20),0xb);
                  iVar10 = param_3[3];
                }
                if (iVar10 == 0) goto LAB_0003a792;
                uVar9 = param_3[10];
                goto joined_r0x0003afb2;
              }
            }
            else {
              local_34 = 0x2a;
            }
            iVar10 = param_3[3];
            if (((uint)(local_34 != 0x5c) & (*(uint *)(*(int *)(iVar10 + 0x1b4) + 0x4c) ^ 2) >> 1)
                != 0) {
LAB_0003aefe:
              FUN_0001e740(iVar10,2);
            }
LAB_0003a778:
            FUN_0004aa18(param_3);
            FUN_00039fe8(param_3,local_34,1);
            iVar10 = param_3[3];
joined_r0x0003adf8:
            if (iVar10 == 0) {
LAB_0003a792:
              iVar10 = 0;
              uVar9 = param_3[10];
              break;
            }
LAB_0003a52c:
            uVar9 = param_3[10];
joined_r0x0003a534:
            if (5 < uVar9 - 2) {
              iVar10 = 0;
              break;
            }
LAB_0003a5ee:
            bVar8 = *(byte *)(param_1 + 0xe1);
            if (-1 < (int)((uint)bVar8 << 0x1e)) {
LAB_0003ac16:
              FUN_0003a208(param_3,param_2,&local_36,&local_34,1);
              uVar9 = param_3[10];
              if (uVar9 < 0xf) goto LAB_0003a87a;
joined_r0x0003b578:
              if (uVar9 == 0xf) goto LAB_0003a606;
              goto LAB_0003a548;
            }
            if (uVar9 < 0xf) {
LAB_0003a87a:
              iVar10 = 0;
              uVar3 = local_34;
              goto joined_r0x0003a87c;
            }
            if (uVar9 == 0xf) goto LAB_0003a606;
            goto LAB_0003a556;
          case 0xe:
            if (param_3[3] == 0) {
              if (((int)((uint)*(byte *)(param_3 + 0x2e6) << 0x19) < 0) &&
                 (*(char *)(param_3[0x2e8] + 0x20) != '\a')) {
LAB_0003acc2:
                iVar10 = -1;
                param_3[10] = 0;
                uVar3 = local_34;
                goto joined_r0x0003a87c;
              }
            }
            else {
              if (*(char *)(param_3[3] + 0x1b2) < '\0') {
                FUN_00039f88(param_1);
              }
              uVar9 = FUN_00039fe8(param_3,local_34,0);
              if (local_34 == 0) {
                local_34 = uVar9;
              }
              if ((int)((uint)*(byte *)(param_3 + 0x2e6) << 0x19) < 0) {
                iVar10 = param_3[10];
                if (*(char *)(param_3[0x2e8] + 0x20) != '\a') {
                  if (iVar10 == 0) goto LAB_0003ae12;
                  goto LAB_0003acc2;
                }
              }
              else {
                iVar10 = param_3[10];
              }
              if (iVar10 == 0xf) goto LAB_0003a606;
            }
            param_3[10] = 0xf;
            *(int *)(param_3[0x1c] + 0x10) = *(int *)(param_3[0x1c] + 0x10) + -1;
            FUN_0003a448(param_3);
            iVar10 = param_3[3];
            uVar9 = param_3[10];
joined_r0x0003a6f8:
            if ((iVar10 != 0) && (uVar9 - 2 < 6)) goto LAB_0003a922;
            iVar10 = -1;
            break;
          default:
            goto switchD_0003a598_default;
          }
          uVar3 = local_34;
          if (uVar9 < 0xf) {
joined_r0x0003a87c:
            if (uVar3 == 0) {
LAB_0003a69c:
              iVar2 = param_3[3];
LAB_0003a69e:
              if ((iVar2 == 0) || (iVar2 = FUN_0003e6d8(param_3), iVar2 == 0)) {
LAB_0003a6ac:
                uVar9 = param_3[10];
                goto LAB_0003a53e;
              }
              local_34 = 0x2a;
              FUN_0001e740(param_3[3],2);
              uVar9 = param_3[10];
              if (0xd < uVar9) goto LAB_0003a89a;
              bVar8 = *(byte *)(param_1 + 0xe1);
              param_3[10] = 0xe;
              uVar9 = (bVar8 & 3) >> 1;
            }
            else {
LAB_0003a880:
              FUN_00039f88(param_1);
              uVar9 = local_34;
              iVar10 = param_3[3];
              if (iVar10 == 0) {
                uVar9 = param_3[10];
                if (uVar9 == 2) {
                  FUN_0004aa18(param_3);
                  goto LAB_0003a898;
                }
              }
              else if (local_36 == '\0') {
LAB_0003a898:
                uVar9 = param_3[10];
              }
              else {
                FUN_000393c0(param_3);
                FUN_0001d32c(param_3,iVar10,1);
                FUN_0004bbcc(param_3,iVar10,uVar9 == 0x1c);
                uVar9 = param_3[10];
              }
LAB_0003a89a:
              if (uVar9 == 0xf) goto LAB_0003a606;
              param_3[10] = 0xf;
              *(int *)(param_3[0x1c] + 0x10) = *(int *)(param_3[0x1c] + 0x10) + -1;
              FUN_0003a448(param_3);
              if (param_3[10] == 0xf) goto LAB_0003a606;
LAB_0003a8ba:
              uVar9 = (*(byte *)(param_1 + 0xe1) & 3) >> 1;
            }
            goto LAB_0003a4b6;
          }
LAB_0003a53e:
          if (uVar9 == 0xf) {
LAB_0003a606:
            if ((code *)param_3[0x195] == (code *)0x0) {
              param_3[0x10] = (int)param_3;
              param_3[0x11] = local_34;
              param_3[0xf] = 1;
              FUN_000350fc(param_1 + 0x14,*(undefined4 *)(param_1 + 0x18),param_3 + 0xc);
            }
            else {
              (*(code *)param_3[0x195])(param_3,local_34);
            }
            uVar5 = *(undefined4 *)(param_1 + 0x38);
            if (param_3[10] != 0x10) {
              param_3[10] = 0x10;
            }
            FUN_000350fc(param_1 + 0x34,uVar5,param_3,param_3 + 4);
            iVar10 = param_3[2];
            if (iVar10 == 0) {
              *(int *)(param_1 + 4) = param_3[1];
            }
            else {
              *(int *)(iVar10 + 4) = param_3[1];
            }
            if (param_3[1] == 0) {
              *(int *)(param_1 + 8) = iVar10;
            }
            else {
              *(int *)(param_3[1] + 8) = iVar10;
            }
            param_3[1] = 0;
            param_3[2] = 0;
            return 0;
          }
          if (iVar10 == -1) goto LAB_0003a8ba;
LAB_0003a548:
          bVar8 = *(byte *)(param_1 + 0xe1);
          if (-1 < (int)((uint)bVar8 << 0x1e)) {
            param_3[0xb] = local_34;
            return (bVar8 & 3) >> 1;
          }
LAB_0003a556:
          *(byte *)(param_1 + 0xe1) = bVar8 & 0xfd;
LAB_0003a564:
          local_36 = '\0';
          FUN_00039f88(param_1);
          uVar9 = param_3[10];
          if (uVar9 - 3 < 0xc) goto LAB_0003a4d6;
LAB_0003a574:
        } while (param_3[3] == 0 || 0xc < uVar9 - 2);
      } while( true );
    }
switchD_0003a598_default:
    uVar9 = 4;
  }
  return uVar9;
}
