// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 fopen、__errno_location、errno2result、fusion_shcalloc、direct_messages_warn，使用字符串 "/etc/fb.modes"，并访问全局量 LAB_0001501c，根据条件分支处理。
// 名称：FUN_00014fb0
// 地址：0x14fb0
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00014fb0(void)

{
  byte bVar1;
  byte bVar2;
  FILE *__stream;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *in_r3;
  int iVar7;
  void *__dest;
  int *piVar8;
  undefined4 *in_stack_00000000;
  undefined4 *in_stack_00000004;
  int local_110;
  undefined1 auStack_fc [4];
  char acStack_f8 [16];
  undefined1 auStack_e8 [32];
  char acStack_c8 [80];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;

  iVar7 = *dfb_fbdev;
  local_110 = *(int *)(iVar7 + 0x44);
  __stream = fopen("/etc/fb.modes","r");
  if (__stream == (FILE *)0x0) {
    piVar8 = __errno_location();
    errno2result(*piVar8);
LAB_0001501c:
    iVar7 = *dfb_fbdev;
    piVar8 = *(int **)(iVar7 + 0x44);
    if (piVar8 == (int *)0x0) {
      uVar4 = fusion_shcalloc(*(undefined4 *)(iVar7 + 0x260),1,0x50);
      iVar5 = *dfb_fbdev;
      *(undefined4 *)(iVar7 + 0x44) = uVar4;
      __dest = *(void **)(iVar5 + 0x44);
      if (__dest == (void *)0x0) {
        direct_messages_warn("init_modes","fbdev.c",0x409,"out of memory");
        return 0x192fa3b2;
      }
      memcpy(__dest,(void *)(iVar5 + 0x48),0x50);
      iVar7 = FUN_00014f5c();
      if (iVar7 != 0) {
        if ((-1 < *direct_config << 0x1c) &&
           (direct_messages_error
                      (
                      "DirectFB/FBDev: No supported modes found in /etc/fb.modes and current mode not supported!\n"
                      ), -1 < *direct_config << 0x1c)) {
          iVar7 = *dfb_fbdev;
          direct_messages_error
                    ("DirectFB/FBDev: Current mode\'s pixelformat: rgba %d/%d, %d/%d, %d/%d, %d/%d (%dbit)\n"
                     ,*(undefined4 *)(iVar7 + 0x15c),*(undefined4 *)(iVar7 + 0x158),
                     *(undefined4 *)(iVar7 + 0x168),*(undefined4 *)(iVar7 + 0x164),
                     *(undefined4 *)(iVar7 + 0x174),*(undefined4 *)(iVar7 + 0x170),
                     *(undefined4 *)(iVar7 + 0x180),*(undefined4 *)(iVar7 + 0x17c),
                     *(undefined4 *)(iVar7 + 0x150));
        }
        return 0x192fa3aa;
      }
      piVar8 = *(int **)(*dfb_fbdev + 0x44);
    }
    in_r3[1] = 0xb01;
    *in_r3 = 1;
    builtin_strncpy((char *)(in_r3 + 2),"FBDe",4);
    builtin_strncpy((char *)(in_r3 + 5),"y La",4);
    builtin_strncpy((char *)(in_r3 + 3),"v Pr",4);
    builtin_strncpy((char *)(in_r3 + 6),"yer",4);
    builtin_strncpy((char *)(in_r3 + 4),"imar",4);
    *in_stack_00000004 = 0xb;
    in_stack_00000004[1] = 0x80008000;
    *(undefined2 *)((int)in_stack_00000004 + 10) = 0x8000;
    *in_stack_00000000 = 0xf;
    in_stack_00000000[5] = 1;
    iVar7 = dfb_config;
    iVar5 = *(int *)(dfb_config + 0x84);
    if (iVar5 == 0) {
      iVar5 = *piVar8;
    }
    iVar6 = *(int *)(dfb_config + 0x88);
    in_stack_00000000[1] = iVar5;
    if (iVar6 == 0) {
      iVar6 = piVar8[1];
    }
    iVar7 = *(int *)(iVar7 + 0x90);
    in_stack_00000000[2] = iVar6;
    if (iVar7 == 0) {
      uVar4 = dfb_pixelformat_for_depth(piVar8[2]);
      in_stack_00000000[3] = uVar4;
      return 0;
    }
    in_stack_00000000[3] = iVar7;
    return 0;
  }
  do {
    do {
      pcVar3 = fgets(acStack_c8,0x4f,__stream);
      if (pcVar3 == (char *)0x0) {
        fclose(__stream);
        goto LAB_0001501c;
      }
      iVar5 = __isoc99_sscanf(acStack_c8,"mode \"%31[^\"]\"",auStack_e8);
    } while (iVar5 != 1);
    bVar1 = 0;
    bVar2 = 0;
    memset(auStack_78,0,0x50);
    while ((pcVar3 = fgets(acStack_c8,0x4f,__stream), pcVar3 != (char *)0x0 &&
           (pcVar3 = strstr(acStack_c8,"endmode"), pcVar3 == (char *)0x0))) {
      iVar5 = __isoc99_sscanf(acStack_c8," geometry %d %d %d %d %d",auStack_78,auStack_74,auStack_fc
                              ,auStack_fc,auStack_70);
      if (iVar5 == 5) {
        bVar2 = 1;
      }
      else {
        iVar5 = __isoc99_sscanf(acStack_c8," timings %d %d %d %d %d %d %d",auStack_68,auStack_64,
                                auStack_60,auStack_5c,auStack_58,auStack_54,auStack_50);
        if (iVar5 == 7) {
          bVar1 = 1;
        }
        else {
          iVar5 = __isoc99_sscanf(acStack_c8," hsync %15s");
          if ((iVar5 == 1) && (iVar5 = strcasecmp(acStack_f8,"high"), iVar5 == 0)) {
            local_4c = 1;
          }
          else {
            iVar5 = __isoc99_sscanf(acStack_c8," vsync %15s");
            if ((iVar5 == 1) && (iVar5 = strcasecmp(acStack_f8,"high"), iVar5 == 0)) {
              local_48 = 1;
            }
            else {
              iVar5 = __isoc99_sscanf(acStack_c8," csync %15s");
              if ((iVar5 == 1) && (iVar5 = strcasecmp(acStack_f8,"high"), iVar5 == 0)) {
                local_44 = 1;
              }
              else {
                iVar5 = __isoc99_sscanf(acStack_c8," laced %15s");
                if ((iVar5 == 1) && (iVar5 = strcasecmp(acStack_f8,"true"), iVar5 == 0)) {
                  local_40 = 1;
                }
                else {
                  iVar5 = __isoc99_sscanf(acStack_c8," double %15s");
                  if ((iVar5 == 1) && (iVar5 = strcasecmp(acStack_f8,"true"), iVar5 == 0)) {
                    local_3c = 1;
                  }
                  else {
                    iVar5 = __isoc99_sscanf(acStack_c8," gsync %15s");
                    if ((iVar5 == 1) && (iVar5 = strcasecmp(acStack_f8,"true"), iVar5 == 0)) {
                      local_38 = 1;
                    }
                    else {
                      iVar5 = __isoc99_sscanf(acStack_c8," extsync %15s");
                      if ((iVar5 == 1) && (iVar5 = strcasecmp(acStack_f8,"true"), iVar5 == 0)) {
                        local_34 = 1;
                      }
                      else {
                        iVar5 = __isoc99_sscanf(acStack_c8," bcast %15s");
                        if ((iVar5 == 1) && (iVar5 = strcasecmp(acStack_f8,"true"), iVar5 == 0)) {
                          local_30 = 1;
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
    if (((bool)(bVar2 & bVar1)) && (iVar5 = FUN_00014f5c(auStack_78), iVar5 == 0)) {
      iVar5 = fusion_shcalloc(*(undefined4 *)(iVar7 + 0x260),1,0x50);
      if (iVar5 == 0) {
        direct_messages_warn("dfb_fbdev_read_modes","fbdev.c",0x8c6,"out of memory");
      }
      else {
        if (local_110 == 0) {
          *(int *)(iVar7 + 0x44) = iVar5;
        }
        else {
          *(int *)(local_110 + 0x4c) = iVar5;
        }
        (*direct_memcpy)(iVar5,auStack_78,0x50);
        local_110 = iVar5;
      }
    }
  } while( true );
}
