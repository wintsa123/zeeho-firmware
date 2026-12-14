// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 direct_modules_explore_directory、CoreInputHub_Create、dfb_core_shmpool、direct_module_ref、direct_calloc，使用字符串 "init_devices"，并访问全局量 DAT_000c0c54，根据条件分支处理。
// 名称：FUN_0004efa8
// 地址：0x4efa8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_0004efa8(undefined4 param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  code *pcVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_14c;
  int local_134;
  uint local_130;
  undefined4 local_118;
  uint local_114 [3];
  int local_108;
  int local_104;
  char acStack_f8 [80];
  char acStack_a8 [132];

  *(undefined4 *)(param_2 + 4) = param_1;
  *(undefined4 *)(param_2 + 8) = param_3;
  DAT_000c0c54 = param_2;
  DAT_000c0c58 = param_3;
  direct_modules_explore_directory(dfb_input_modules);
  if (*(int *)(dfb_config + 0x6c4) != 0) {
    CoreInputHub_Create(*(int *)(dfb_config + 0x6c4),DAT_000c0c54 + 0x14);
  }
  uVar2 = dfb_core_shmpool(param_1);
  if (dfb_input_modules._8_4_ == 0) {
    return 0;
  }
  iVar6 = dfb_input_modules._8_4_;
  local_134 = *(int *)(dfb_input_modules._8_4_ + 4);
  do {
    puVar3 = (undefined4 *)direct_module_ref(iVar6);
    if (puVar3 != (undefined4 *)0x0) {
      iVar4 = direct_calloc(1,0x94);
      if (iVar4 == 0) {
        direct_messages_warn("init_devices","input.c",0x58a,"out of memory");
        direct_module_unref(iVar6);
      }
      else {
        (*(code *)puVar3[1])(iVar4 + 0x18);
        iVar5 = (*(code *)*puVar3)();
        pcVar8 = (code *)puVar3[8];
        *(int *)(iVar4 + 0x90) = iVar5;
        if (pcVar8 == (code *)0x0) {
          if (iVar5 == 0) goto LAB_0004f390;
          local_130 = 0;
        }
        else {
          local_130 = (*pcVar8)();
          iVar5 = *(int *)(iVar4 + 0x90);
          if ((local_130 & 1) == 0 && iVar5 == 0) {
LAB_0004f390:
            direct_module_unref(iVar6);
            direct_free(iVar4);
            goto joined_r0x0004f2a2;
          }
        }
        *(int *)(iVar4 + 0x10) = iVar6;
        *(undefined4 **)(iVar4 + 0x14) = puVar3;
        iVar6 = DAT_000c0c54;
        iVar9 = *(int *)(DAT_000c0c54 + 0xc);
        *(int *)(iVar4 + 4) = iVar9;
        if (iVar9 == 0) {
          *(int *)(iVar4 + 8) = iVar4;
        }
        else {
          *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar9 + 8);
          *(int *)(iVar9 + 8) = iVar4;
        }
        *(int *)(iVar6 + 0xc) = iVar4;
        if (0 < iVar5) {
          local_14c = 1;
          do {
            iVar6 = direct_calloc(1,0x20);
            if (iVar6 == 0) {
              direct_messages_warn("init_devices","input.c",0x5b9,"out of memory");
            }
            else {
              iVar5 = fusion_shcalloc(uVar2,1,0x148);
              if (iVar5 == 0) {
                direct_messages_warn("init_devices","input.c",0x5bf,"out of memory");
                direct_free(iVar6);
              }
              else {
                *(undefined4 *)(iVar6 + 0x1c) = param_1;
                memset(local_114,0,0x6c);
                local_108 = -1;
                local_104 = -1;
                iVar9 = (*(code *)puVar3[2])(iVar6,local_14c + -1,local_114,&local_118);
                if (iVar9 == 0) {
                  if (*(int *)(iVar4 + 0x90) < 2) {
                    snprintf(acStack_a8,0x80,"%s",acStack_f8);
                  }
                  else {
                    snprintf(acStack_a8,0x80,"%s (%d)",acStack_f8,local_14c);
                  }
                  uVar7 = dfb_core_world(param_1);
                  fusion_skirmish_init2
                            (iVar5 + 0xa8,acStack_a8,uVar7,*(undefined1 *)(fusion_config + 0xc));
                  uVar7 = dfb_core_world(param_1);
                  uVar7 = fusion_reactor_new(0xec,acStack_a8,uVar7);
                  *(undefined4 *)(iVar5 + 0xa4) = uVar7;
                  fusion_reactor_direct(uVar7,0);
                  fusion_reactor_add_permissions(*(undefined4 *)(iVar5 + 0xa4),0,1);
                  fusion_reactor_set_lock(*(undefined4 *)(iVar5 + 0xa4),iVar5 + 0xa8);
                  CoreInputDevice_Init_Dispatch(param_1,iVar6,iVar5 + 0x130);
                  uVar10 = local_114[0];
                  while (*(int *)(DAT_000c0c54 + 0x10) != 0) {
                    iVar9 = *(int *)(DAT_000c0c54 + 0x10);
                    while (*(uint *)(*(int *)(iVar9 + 0x10) + 4) != uVar10) {
                      iVar9 = *(int *)(iVar9 + 4);
                      if (iVar9 == 0) goto LAB_0004f19e;
                    }
                    if (uVar10 < 0xf) {
                      uVar10 = 0xf;
                    }
                    uVar10 = uVar10 + 1;
                  }
LAB_0004f19e:
                  *(uint *)(iVar5 + 4) = uVar10;
                  *(int *)(iVar5 + 8) = local_14c + -1;
                  memcpy((void *)(iVar5 + 0xc),local_114,0x6c);
                  *(undefined4 *)(iVar5 + 0x98) = 0xf600;
                  *(undefined1 *)(iVar5 + 0xa0) = 1;
                  *(undefined4 *)(iVar6 + 0x18) = local_118;
                  *(int *)(iVar6 + 0x10) = iVar5;
                  *(int *)(iVar6 + 0x14) = iVar4;
                  if (-1 < *direct_config << 0x1e) {
                    direct_messages_info
                              ("DirectFB/Input: %s %d.%d (%s)\n",acStack_a8,
                               *(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c),
                               iVar4 + 0x50);
                  }
                  if (local_104 < local_108) {
                    if (-1 < *direct_config << 0x1c) {
                      direct_messages_bug("init_devices","input.c",0x608,"min_keycode > max_keycode"
                                         );
                    }
                    local_108 = -1;
                    local_104 = -1;
                  }
                  else if (-1 < local_104 && -1 < local_108) {
                    FUN_0004eed0(param_1,iVar6 + 0x10);
                  }
                  iVar12 = *(int *)(iVar6 + 0x10);
                  iVar9 = *(int *)(*(int *)(iVar6 + 0x14) + 0x14);
                  iVar13 = *(int *)(iVar12 + 0x20) + 1;
                  uVar7 = dfb_core_shmpool(*(undefined4 *)(iVar6 + 0x1c));
                  iVar5 = fusion_shcalloc(uVar7,iVar13,0xc);
                  *(int *)(iVar12 + 200) = iVar5;
                  if (iVar5 == 0) {
                    direct_messages_warn("init_axes","input.c",0x560,"out of memory");
                  }
                  else {
                    pcVar8 = *(code **)(iVar9 + 0x2c);
                    *(int *)(iVar12 + 0xc4) = iVar13;
                    if ((pcVar8 != (code *)0x0) && (0 < iVar13)) {
                      iVar11 = 0;
                      while( true ) {
                        iVar5 = (*pcVar8)(iVar6,*(undefined4 *)(iVar6 + 0x18),iVar11,
                                          iVar11 * 0xc + iVar5);
                        if ((iVar5 != 0) && (-1 < *direct_config << 0x1c)) {
                          direct_messages_derror
                                    (iVar5,
                                     "Core/Input: GetAxisInfo() failed for \'%s\' [%d] on axis %d!\n"
                                     ,iVar12 + 0x28,*(undefined4 *)(iVar12 + 4),iVar11);
                        }
                        if (iVar13 == iVar11 + 1) break;
                        iVar11 = iVar11 + 1;
                        pcVar8 = *(code **)(iVar9 + 0x2c);
                        iVar5 = *(int *)(iVar12 + 200);
                      }
                    }
                  }
                  FUN_0004ef38(iVar6);
                }
                else {
                  fusion_shfree(uVar2,iVar5);
                  direct_free(iVar6);
                }
              }
            }
            bVar1 = local_14c < *(int *)(iVar4 + 0x90);
            local_14c = local_14c + 1;
          } while (bVar1);
        }
        if (local_130 == 1) {
          iVar6 = (*(code *)puVar3[9])(param_1,iVar4);
          if (iVar6 == 0) {
            if (-1 < *direct_config << 0x1e) {
              direct_messages_info
                        ("DirectFB/Input: Hot-plug detection enabled with %s \n",iVar4 + 0x20);
            }
          }
          else if (-1 < *direct_config << 0x1e) {
            direct_messages_info
                      ("DirectFB/Input: Failed to enable hot-plug detection with %s\n ",iVar4 + 0x20
                      );
          }
        }
      }
    }
joined_r0x0004f2a2:
    if (local_134 == 0) {
      return 0;
    }
    iVar6 = local_134;
    local_134 = *(int *)(local_134 + 4);
  } while( true );
}
