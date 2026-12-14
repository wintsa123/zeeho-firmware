// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 __gnu_mcount_nc、DirectFBInit、direct_messages_derror、strcmp、FUN_000110b0，使用字符串 "Tools/Screen: DirectFBInit() failed! "，并访问全局量 LAB_0001094c，根据条件分支处理。
// 名称：FUN_00010920
// 地址：0x10920
// 组件：dfbscreen
// 反编译器：Ghidra 12.2

int FUN_00010920(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  uint *puVar8;
  uint param1;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined4 *local_74;
  int iStack_70;
  int local_6c;
  uint local_68;
  int local_64;
  uint local_60;
  uint local_5c;
  int local_50;
  int local_3c;
  int local_38;
  int local_34;

  uVar10 = __gnu_mcount_nc();
  local_74 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
  iStack_70 = (int)uVar10;
  iVar2 = DirectFBInit(&iStack_70,&local_74);
  iVar3 = iStack_70;
  puVar1 = local_74;
  if (iVar2 != 0) {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror(iVar2,"Tools/Screen: DirectFBInit() failed!\n");
    }
    goto LAB_0001094c;
  }
  for (iVar7 = 1; iVar7 < iVar3; iVar7 = iVar7 + 2) {
    pcVar6 = (char *)puVar1[iVar7];
    iVar4 = strcmp(pcVar6,"-h");
    if ((iVar4 == 0) || (iVar4 = strcmp(pcVar6,"--help"), iVar4 == 0)) {
LAB_000109ae:
      FUN_000110b0(*puVar1);
      goto LAB_0001094c;
    }
    iVar4 = strcmp(pcVar6,"-v");
    if ((iVar4 == 0) || (iVar4 = strcmp(pcVar6,"--version"), iVar4 == 0)) {
      fprintf(stderr,"dfbscreen version %s\n","1.6.3");
      goto LAB_0001094c;
    }
    puVar9 = &DAT_00011d58;
    iVar4 = 0;
    while ((iVar5 = strcmp(pcVar6,(char *)*puVar9), iVar5 != 0 &&
           (iVar5 = strcmp(pcVar6,(char *)puVar9[1]), iVar5 != 0))) {
      iVar4 = iVar4 + 1;
      puVar9 = puVar9 + 9;
      if (iVar4 == 0x10) goto LAB_000109ae;
    }
    if (iVar3 == iVar7 + 1) goto LAB_000109ae;
    iVar5 = (*(code *)(&DAT_00011d74)[iVar4 * 9])(&DAT_00011d58 + iVar4 * 9,puVar1[iVar7 + 1]);
    if (iVar5 == 0) goto LAB_0001094c;
    puVar8 = (uint *)(&DAT_00011d6c)[iVar4 * 9];
    if (puVar8 != (uint *)0x0) {
      *puVar8 = *puVar8 | (&DAT_00011d70)[iVar4 * 9];
    }
  }
  iVar3 = DirectFBCreate(&DAT_00023094);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(DAT_00023094 + 0x30))(DAT_00023094,DAT_0002309c,&DAT_00023098);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(DAT_00023098 + 0x18))(DAT_00023098,&DAT_000230a0);
      if (iVar3 == 0) {
        if ((DAT_000230d0 == 0) || ((-1 < DAT_000230e4 && (DAT_000230e4 < DAT_000230c4)))) {
          if ((DAT_000230e8 == 0) || ((-1 < DAT_00023128 && (DAT_00023128 < DAT_000230c8)))) {
            putchar(10);
            if ((DAT_000230e4 < DAT_000230c4) && (-1 < DAT_000230e4)) {
              printf("\nMixer %d\n",DAT_000230e4);
              if ((DAT_000230d0 == 0) ||
                 (iVar3 = (**(code **)(DAT_00023098 + 0x38))
                                    (DAT_00023098,DAT_000230e4,&DAT_000230d0), iVar3 == 0)) {
                iVar3 = (**(code **)(DAT_00023098 + 0x30))(DAT_00023098,DAT_000230e4,&local_6c);
                if (iVar3 == 0) {
                  putchar(10);
                  if (local_6c << 0x1f < 0) {
                    iVar3 = 0;
                    if (local_68 == 1) {
LAB_00010b90:
                      pcVar6 = *(char **)(&DAT_00011f9c + iVar3 * 8);
                    }
                    else {
                      if (local_68 == 2) {
                        iVar3 = 1;
                        goto LAB_00010b90;
                      }
                      if (local_68 == 3) {
                        iVar3 = 2;
                        goto LAB_00010b90;
                      }
                      if (local_68 == 0) {
                        iVar3 = 3;
                        goto LAB_00010b90;
                      }
                      pcVar6 = "<invalid>";
                    }
                    printf("Tree:          %s\n",pcVar6);
                  }
                  if (local_6c << 0x1e < 0) {
                    printf("Level:         %d\n",local_64);
                  }
                  if (local_6c << 0x1d < 0) {
                    param1 = 0;
                    printf("Layers:        ");
                    do {
                      if ((1 << (param1 & 0xff) & local_60) != 0) {
                        printf("(%02x) ",param1);
                      }
                      param1 = param1 + 1;
                    } while (param1 != 0x20);
                    putchar(10);
                  }
                  if (local_6c << 0x1b < 0) {
                    printf("Background:    0x%02x, 0x%02x, 0x%02x, 0x%02x (ARGB)\n",local_5c & 0xff,
                           local_5c >> 8 & 0xff,local_5c >> 0x10 & 0xff,local_5c >> 0x18);
                  }
                  putchar(10);
                  goto LAB_00010c04;
                }
                iVar2 = iVar3;
                if (*direct_config << 0x1c < 0) goto LAB_0001094c;
                pcVar6 = "Tools/Screen: IDirectFBScreen::GetMixerConfiguration(%d) failed!\n";
              }
              else {
                iVar2 = iVar3;
                if (*direct_config << 0x1c < 0) goto LAB_0001094c;
                pcVar6 = "Tools/Screen: IDirectFBScreen::SetMixerConfiguration(%d) failed!\n";
              }
              direct_messages_derror(iVar3,pcVar6,DAT_000230e4);
              iVar2 = iVar3;
              goto LAB_0001094c;
            }
LAB_00010c04:
            if ((DAT_000230c8 <= DAT_00023128) || (DAT_00023128 < 0)) goto LAB_0001094c;
            printf("\nEncoder %d\n",DAT_00023128);
            if ((DAT_000230e8 == 0) ||
               (iVar2 = (**(code **)(DAT_00023098 + 0x48))(DAT_00023098,DAT_00023128,&DAT_000230e8),
               iVar2 == 0)) {
              iVar2 = (**(code **)(DAT_00023098 + 0x40))(DAT_00023098,DAT_00023128,&local_6c);
              if (iVar2 == 0) {
                putchar(10);
                if (local_6c << 0x1f < 0) {
                  printf("TV Standard:   ");
                  puVar8 = &DAT_00011fb8;
                  iVar3 = 0;
                  do {
                    if ((local_68 & *puVar8) != 0) {
                      printf("%s ",puVar8[1]);
                    }
                    iVar3 = iVar3 + 1;
                    puVar8 = puVar8 + 2;
                  } while (iVar3 != 0xd);
                  putchar(10);
                }
                if (local_6c << 0x1e < 0) {
                  iVar3 = 0;
                  do {
                    if (local_64 == (&DAT_00012020)[iVar3 * 2]) {
                      pcVar6 = (char *)(&DAT_00012024)[iVar3 * 2];
                      goto LAB_00010ccc;
                    }
                    iVar3 = iVar3 + 1;
                  } while (iVar3 != 0xb);
                  pcVar6 = "<invalid>";
LAB_00010ccc:
                  printf("Test Picture:  %s\n",pcVar6);
                }
                if (local_6c << 0x1d < 0) {
                  printf("Mixer:         %d\n",local_60);
                }
                if (local_6c << 0x1c < 0) {
                  iVar3 = 0;
                  printf("Signals:       ");
                  puVar8 = &DAT_00012078;
                  do {
                    if ((local_5c & *puVar8) != 0) {
                      printf("%s ",puVar8[1]);
                    }
                    iVar3 = iVar3 + 1;
                    puVar8 = puVar8 + 2;
                  } while (iVar3 != 8);
                  putchar(10);
                }
                if (local_6c << 0x15 < 0) {
                  iVar3 = 0;
                  do {
                    if (local_38 == (&DAT_000120b8)[iVar3 * 2]) {
                      pcVar6 = (char *)(&DAT_000120bc)[iVar3 * 2];
                      goto LAB_00010d30;
                    }
                    iVar3 = iVar3 + 1;
                  } while (iVar3 != 0x10);
                  pcVar6 = "<invalid>";
LAB_00010d30:
                  printf("Resolution:    %s\n",pcVar6);
                }
                if (local_6c << 0x1b < 0) {
                  if (local_50 == 1) {
                    iVar3 = 0;
LAB_00010d4c:
                    pcVar6 = (char *)(&DAT_0001213c)[iVar3 * 2];
                  }
                  else {
                    if (local_50 == 2) {
                      iVar3 = 1;
                      goto LAB_00010d4c;
                    }
                    if (local_50 == 0) {
                      iVar3 = 2;
                      goto LAB_00010d4c;
                    }
                    pcVar6 = "<invalid>";
                  }
                  printf("Scan Mode:     %s\n",pcVar6);
                }
                if (local_6c << 0x18 < 0) {
                  iVar3 = 0;
                  do {
                    if (local_3c == (&DAT_00012150)[iVar3 * 2]) {
                      pcVar6 = (char *)(&DAT_00012154)[iVar3 * 2];
                      goto LAB_00010d7c;
                    }
                    iVar3 = iVar3 + 1;
                  } while (iVar3 != 10);
                  pcVar6 = "<invalid>";
LAB_00010d7c:
                  printf("Frequency:     %s\n",pcVar6);
                }
                if (local_6c << 0x14 < 0) {
                  if (local_34 == 1) {
                    iVar3 = 0;
LAB_00010da2:
                    pcVar6 = (char *)(&DAT_000121a4)[iVar3 * 2];
                  }
                  else {
                    if (local_34 == 2) {
                      iVar3 = 1;
                      goto LAB_00010da2;
                    }
                    if (local_34 == 4) {
                      iVar3 = 2;
                      goto LAB_00010da2;
                    }
                    if (local_34 == 8) {
                      iVar3 = 3;
                      goto LAB_00010da2;
                    }
                    if (local_34 == 0x10) {
                      iVar3 = 4;
                      goto LAB_00010da2;
                    }
                    if (local_34 == 0) {
                      iVar3 = 5;
                      goto LAB_00010da2;
                    }
                    pcVar6 = "<invalid>";
                  }
                  printf("Framing:       %s\n",pcVar6);
                }
                putchar(10);
                goto LAB_0001094c;
              }
              if (*direct_config << 0x1c < 0) goto LAB_0001094c;
              pcVar6 = "Tools/Screen: IDirectFBScreen::GetEncoderConfiguration(%d) failed!\n";
              iVar3 = DAT_000230e4;
            }
            else {
              if (*direct_config << 0x1c < 0) goto LAB_0001094c;
              pcVar6 = "Tools/Screen: IDirectFBScreen::SetEncoderConfiguration(%d) failed!\n";
              iVar3 = DAT_00023128;
            }
            direct_messages_derror(iVar2,pcVar6,iVar3);
            goto LAB_0001094c;
          }
          pcVar6 = "\nUnknown encoder (%d), check \'dfbinfo\' for valid values.\n\n";
        }
        else {
          pcVar6 = "\nUnknown mixer (%d), check \'dfbinfo\' for valid values.\n\n";
        }
        iVar2 = 0;
        fprintf(stderr,pcVar6);
        goto LAB_0001094c;
      }
      iVar2 = iVar3;
      if (*direct_config << 0x1c < 0) goto LAB_0001094c;
      pcVar6 = "Tools/Screen: IDirectFBScreen::GetDescription() failed!\n";
    }
    else {
      iVar2 = iVar3;
      if (iVar3 == 0x192fa3bc) {
        fputs("\nUnknown screen id, check \'dfbinfo\' for valid values.\n\n",stderr);
        goto LAB_0001094c;
      }
      if (*direct_config << 0x1c < 0) goto LAB_0001094c;
      pcVar6 = "Tools/Screen: IDirectFB::GetScreen() failed!\n";
    }
  }
  else {
    iVar2 = iVar3;
    if (*direct_config << 0x1c < 0) goto LAB_0001094c;
    pcVar6 = "Tools/Screen: DirectFBCreate() failed!\n";
  }
  direct_messages_derror(iVar3,pcVar6);
  iVar2 = iVar3;
LAB_0001094c:
  if (DAT_00023098 != 0) {
    (**(code **)(DAT_00023098 + 0x10))();
  }
  if (DAT_00023094 != 0) {
    (**(code **)(DAT_00023094 + 0x10))();
  }
  return iVar2;
}
