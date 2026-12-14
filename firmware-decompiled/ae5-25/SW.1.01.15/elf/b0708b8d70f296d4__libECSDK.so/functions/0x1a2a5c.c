// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock、FUN_001b099c、FUN_0019ceb0、FUN_001a9238，使用字符串 "proxy"，并访问全局量 DAT_003624e0，根据条件分支处理。
// 名称：FUN_001a2a5c
// 地址：0x1a2a5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a2a5c(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  size_t sVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *__s;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined1 auStack_2c4 [10];
  char acStack_2ba [118];
  undefined4 local_244;
  int local_240;
  int local_5c;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 in_stack_ffffffdc;

  if (-1 < (int)((uint)*(byte *)(*param_1 + 0xa72) << 0x1d)) {
    iVar11 = param_1[0xb8];
    iVar14 = *param_1;
    *param_2 = 0;
    if (iVar11 == 0) {
      return 6;
    }
    pthread_mutex_lock(*(pthread_mutex_t **)(iVar11 + 0xc));
    iVar15 = *(int *)(iVar11 + 0x10);
    pthread_mutex_unlock(*(pthread_mutex_t **)(iVar11 + 0xc));
    if (iVar15 != 0) {
      iVar14 = param_1[0xb8];
      FUN_001b099c(param_1,*(undefined4 *)(iVar14 + 0x28),*(undefined4 *)(iVar14 + 0x2c));
      iVar11 = param_1[0xb6];
      *(undefined4 *)(iVar14 + 0x2c) = 0;
      if (iVar11 != 0) {
        FUN_0019ceb0(param_1 + 0xb4,param_1 + 0xb8);
        *param_2 = param_1[0xb6];
        return 0;
      }
      if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x19) < 0) {
        uVar10 = 5;
        pcVar7 = "proxy";
      }
      else {
        uVar10 = 6;
        pcVar7 = "host";
      }
      FUN_001a9238(*param_1,"Could not resolve %s: %s",pcVar7,param_1[0xb4]);
      FUN_0019ceb0(param_1 + 0xb4,param_1 + 0xb8);
      return uVar10;
    }
    FUN_001a1ea8(&local_28);
    uVar1 = FUN_001a1ef0(local_28,in_stack_ffffffdc,*(undefined4 *)(iVar14 + 0xb18),
                         *(undefined4 *)(iVar14 + 0xb1c));
    uVar6 = *(uint *)(iVar11 + 4);
    uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
    if (uVar6 == 0) {
      *(undefined4 *)(iVar11 + 4) = 1;
      uVar6 = 1;
    }
    else {
      if (*(int *)(iVar11 + 8) <= (int)uVar1) {
        uVar6 = uVar6 << 1;
        *(uint *)(iVar11 + 4) = uVar6;
      }
      if (0xfa < uVar6) {
        uVar6 = 0xfa;
        *(undefined4 *)(iVar11 + 4) = 0xfa;
      }
    }
    iVar14 = *param_1;
    *(uint *)(iVar11 + 8) = uVar6 + uVar1;
    local_30 = 1;
    FUN_00198c54(iVar14);
    return 0;
  }
  iVar11 = *param_1;
  *param_2 = 0;
  if ((*(int *)(iVar11 + 0x130) == 0) && (*(int *)(iVar11 + 0x344) == 0)) {
    FUN_001a9238(iVar11,"Could not DOH-resolve: %s",param_1[0xb4]);
    if ((*(byte *)(param_1 + 0x95) & 0x20) == 0) {
      return 6;
    }
    return 5;
  }
  if (*(int *)(iVar11 + 0x558) != 0) {
    return 0;
  }
  __s = &local_244;
  FUN_0019a54c(*(undefined4 *)(iVar11 + 0x78));
  FUN_001aa294(iVar11 + 0x130);
  FUN_0019a54c(*(undefined4 *)(iVar11 + 0x78),*(undefined4 *)(iVar11 + 0x344));
  FUN_001aa294(iVar11 + 0x344);
  memset(__s,0,0x21c);
  local_244 = 0x7fffffff;
  uVar6 = FUN_001b1bf0(*(undefined4 *)(iVar11 + 0x33c),*(undefined4 *)(iVar11 + 0x340),
                       *(undefined4 *)(iVar11 + 0x134),__s);
  (*DAT_003624e0)(*(undefined4 *)(iVar11 + 0x33c));
  *(undefined4 *)(iVar11 + 0x33c) = 0;
  if (uVar6 != 0) {
    if (uVar6 < 0xd) {
      pcVar7 = (&PTR_s__002d02e8_0x88_0031839c)[uVar6];
    }
    else {
      pcVar7 = "bad error code";
    }
    if (*(int *)(iVar11 + 0x134) == 1) {
      pcVar8 = "A";
    }
    else {
      pcVar8 = "AAAA";
    }
    FUN_001a9198(iVar11,"DOH: %s type %s for %s\n",pcVar7,pcVar8,*(undefined4 *)(iVar11 + 0x55c));
  }
  uVar1 = FUN_001b1bf0(*(undefined4 *)(iVar11 + 0x550),*(undefined4 *)(iVar11 + 0x554),
                       *(undefined4 *)(iVar11 + 0x348),__s);
  (*DAT_003624e0)(*(undefined4 *)(iVar11 + 0x550));
  *(undefined4 *)(iVar11 + 0x550) = 0;
  if (uVar1 != 0) {
    if (uVar1 < 0xd) {
      pcVar7 = (&PTR_s__002d02e8_0x88_0031839c)[uVar1];
    }
    else {
      pcVar7 = "bad error code";
    }
    if (*(int *)(iVar11 + 0x348) == 1) {
      pcVar8 = "A";
    }
    else {
      pcVar8 = "AAAA";
    }
    FUN_001a9198(iVar11,"DOH: %s type %s for %s\n",pcVar7,pcVar8,*(undefined4 *)(iVar11 + 0x55c));
    if (uVar6 != 0) goto LAB_001b2562;
  }
  FUN_001a9198(iVar11,"DOH Host name: %s\n",*(undefined4 *)(iVar11 + 0x55c));
  FUN_001a9198(iVar11,"TTL: %u seconds\n",local_244);
  if (0 < local_240) {
    iVar14 = 0;
    puVar12 = __s;
LAB_001b2612:
    if (puVar12[2] == 1) {
      FUN_001a9198(iVar11,"DOH A: %u.%u.%u.%u\n",*(undefined1 *)(puVar12 + 3),
                   *(undefined1 *)((int)puVar12 + 0xd),*(undefined1 *)((int)puVar12 + 0xe),
                   *(undefined1 *)((int)puVar12 + 0xf));
    }
    else if (puVar12[2] == 0x1c) {
      FUN_00195738(auStack_2c4,0x80,"DOH AAAA: ");
      iVar13 = 0x76;
      pcVar7 = acStack_2ba;
      iVar15 = 0;
      puVar16 = puVar12;
      do {
        iVar15 = iVar15 + 2;
        if (iVar15 == 2) {
          FUN_00195738(pcVar7,iVar13,"%s%02x%02x","",*(undefined1 *)(puVar16 + 3),
                       *(undefined1 *)((int)puVar16 + 0xd));
          sVar5 = strlen(pcVar7);
        }
        else {
          FUN_00195738(pcVar7,iVar13,"%s%02x%02x",":",*(undefined1 *)(puVar16 + 3),
                       *(undefined1 *)((int)puVar16 + 0xd));
          sVar5 = strlen(pcVar7);
          if (iVar15 == 0x10) goto code_r0x001b27a4;
        }
        iVar13 = iVar13 - sVar5;
        pcVar7 = pcVar7 + sVar5;
        puVar16 = (undefined4 *)((int)puVar16 + 2);
      } while( true );
    }
    goto LAB_001b2606;
  }
  if (local_5c < 1) {
    return 0x1b;
  }
LAB_001b263c:
  iVar14 = 0;
  puVar12 = __s;
  do {
    iVar14 = iVar14 + 1;
    FUN_001a9198(iVar11,"CNAME: %s\n",puVar12[0x7c]);
    puVar12 = puVar12 + 3;
  } while (iVar14 < local_5c);
LAB_001b2660:
  uVar10 = *(undefined4 *)(iVar11 + 0x55c);
  uVar6 = *(uint *)(iVar11 + 0x560);
  if (0 < local_240) {
    iVar15 = 0;
    iVar13 = 0;
    iVar14 = 0;
    puVar12 = __s;
    do {
      iVar13 = iVar13 + 1;
      iVar4 = iVar14;
      if (puVar12[2] != 0x1c) {
        iVar4 = (*DAT_003624ec)(1,0x20);
        if (iVar4 != 0) {
          iVar2 = (*DAT_003624e8)(uVar10);
          *(int *)(iVar4 + 0x14) = iVar2;
          if (iVar2 == 0) {
            (*DAT_003624e0)(iVar4,0x10);
          }
          else {
            puVar3 = (undefined2 *)(*DAT_003624ec)(1);
            *(undefined2 **)(iVar4 + 0x18) = puVar3;
            if (puVar3 != (undefined2 *)0x0) {
              if (iVar15 == 0) {
                iVar15 = iVar4;
              }
              if (iVar14 != 0) {
                *(int *)(iVar14 + 0x1c) = iVar4;
              }
              *(undefined4 *)(iVar4 + 4) = 2;
              *(undefined4 *)(iVar4 + 8) = 1;
              *(undefined4 *)(iVar4 + 0x10) = 0x10;
              uVar9 = puVar12[3];
              *puVar3 = 2;
              *(undefined4 *)(puVar3 + 2) = uVar9;
              puVar3[1] = (ushort)((uVar6 & 0xff) << 8) | (ushort)(uVar6 >> 8) & 0xff;
              goto LAB_001b26e0;
            }
            (*DAT_003624e0)(*(undefined4 *)(iVar4 + 0x14));
            (*DAT_003624e0)(iVar4);
          }
        }
        FUN_001b0f90(iVar15);
        goto LAB_001b2712;
      }
LAB_001b26e0:
      puVar12 = puVar12 + 5;
      iVar14 = iVar4;
    } while (iVar13 < local_240);
    if (iVar15 != 0) {
      if (*(int *)(iVar11 + 0x80) != 0) {
        FUN_001afde8(iVar11,3,2);
      }
      iVar14 = FUN_001a24f4(iVar11,iVar15,*(undefined4 *)(iVar11 + 0x55c),
                            *(undefined4 *)(iVar11 + 0x560));
      if (*(int *)(iVar11 + 0x80) != 0) {
        FUN_001afe10(iVar11,3);
      }
      if (0 < local_5c) {
        iVar11 = 0;
        puVar12 = __s;
        do {
          iVar11 = iVar11 + 1;
          puVar16 = puVar12 + 0x7c;
          puVar12 = puVar12 + 3;
          (*DAT_003624e0)(*puVar16);
        } while (iVar11 < local_5c);
      }
      if (iVar14 != 0) {
        param_1[0xb6] = iVar14;
        *param_2 = iVar14;
        return 0;
      }
      FUN_001b0f90(iVar15);
LAB_001b2562:
      if (0 < local_5c) {
        iVar11 = 0;
        do {
          iVar11 = iVar11 + 1;
          puVar12 = __s + 0x7c;
          __s = __s + 3;
          (*DAT_003624e0)(*puVar12);
        } while (iVar11 < local_5c);
      }
      return 6;
    }
  }
LAB_001b2712:
  if (0 < local_5c) {
    iVar11 = 0;
    do {
      iVar11 = iVar11 + 1;
      puVar12 = __s + 0x7c;
      __s = __s + 3;
      (*DAT_003624e0)(*puVar12);
    } while (iVar11 < local_5c);
  }
  return 0x1b;
code_r0x001b27a4:
  FUN_001a9198(iVar11,"%s\n",auStack_2c4);
LAB_001b2606:
  iVar14 = iVar14 + 1;
  puVar12 = puVar12 + 5;
  if (local_240 <= iVar14) goto LAB_001b2630;
  goto LAB_001b2612;
LAB_001b2630:
  if (0 < local_5c) goto LAB_001b263c;
  goto LAB_001b2660;
}
