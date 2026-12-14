// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 dfb_rectangle_intersect、FUN_00011540、pthread_mutex_lock、getenv、dfb_surface_lock_buffer，使用字符串 "DFB_V4L_GRAB"，并访问全局量 LAB_00011cca，根据条件分支处理。
// 名称：FUN_00011b08
// 地址：0x11b08
// 组件：libidirectfbvideoprovider_v4l.so
// 反编译器：Ghidra 12.2

int FUN_00011b08(int *param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar9 = *param_1;
  if (iVar9 == 0) {
    return 0x192fa3ac;
  }
  if (param_2 == (int *)0x0) {
    return 0x192fa3b1;
  }
  iVar10 = *param_2;
  if (iVar10 == 0) {
    return 0x192fa3ac;
  }
  if ((*(int *)(iVar10 + 0x3c) == 0) || (*(int *)(iVar10 + 0x40) == 0)) {
    return 0x192fa3b0;
  }
  if (param_3 == (int *)0x0) {
    local_58 = *(int *)(iVar10 + 0x14);
    local_54 = *(int *)(iVar10 + 0x18);
    local_50 = *(int *)(iVar10 + 0x1c);
    local_4c = *(int *)(iVar10 + 0x20);
  }
  else {
    if (param_3[2] < 1) {
      return 0x192fa3b1;
    }
    if (param_3[3] < 1) {
      return 0x192fa3b1;
    }
    local_50 = param_3[2];
    local_4c = param_3[3];
    local_58 = *param_3 + *(int *)(iVar10 + 0x14);
    local_54 = param_3[1] + *(int *)(iVar10 + 0x18);
  }
  iVar2 = dfb_rectangle_intersect(&local_58,iVar10 + 0x34);
  if (iVar2 == 0) {
    return 0x192fa3b0;
  }
  FUN_00011540(iVar9,1);
  pthread_mutex_lock((pthread_mutex_t *)(iVar9 + 0x128));
  iVar10 = *(int *)(iVar10 + 0x68);
  *(undefined4 *)(iVar9 + 0x118) = param_4;
  *(undefined4 *)(iVar9 + 0x11c) = param_5;
  *(undefined1 *)(iVar9 + 0xe4) = 0;
  pcVar3 = getenv("DFB_V4L_GRAB");
  if (((pcVar3 == (char *)0x0) && ((*(uint *)(iVar10 + 0xe0) & 0x212) == 0)) &&
     (*(int *)(iVar9 + 0x2c) << 0x1c < 0)) {
    iVar2 = dfb_surface_lock_buffer(iVar10,1,2,2,iVar9 + 0xf0);
    if (iVar2 != 0) goto LAB_00011cca;
    if (*(char *)(iVar9 + 0xe4) != '\0') goto LAB_00011bb4;
    if ((*(uint *)(iVar10 + 0xe0) & 2) != 0) goto LAB_00011f4a;
    iVar2 = *(int *)(iVar10 + 0xd8);
    if (iVar2 == 0x211780) {
      uVar8 = 2;
      uVar11 = 6;
      iVar2 = 0xf;
LAB_00011dd2:
      local_48 = dfb_gfxcard_memory_physical(0,*(undefined4 *)(iVar9 + 0x10c));
      uVar4 = *(undefined4 *)(iVar9 + 0x110);
      local_40 = FUN_00012160(uVar4,uVar8);
      local_44 = *(int *)(iVar10 + 0xd4);
      local_3c = iVar2;
      local_38 = uVar4;
      iVar5 = ioctl(*(int *)(iVar9 + 8),0x4014760c,&local_48);
      if (iVar5 < 0) {
        piVar6 = __errno_location();
        iVar2 = errno2result(*piVar6);
        if (-1 < *direct_config << 0x1c) {
          direct_messages_perror
                    (*piVar6,"DirectFB/Video4Linux: VIDIOCSFBUF failed, must run being root!\n");
        }
        goto LAB_00011fd6;
      }
      iVar5 = ioctl(*(int *)(iVar9 + 8),0x800e7606,&local_48);
      if (iVar5 < 0) {
        piVar6 = __errno_location();
        iVar2 = errno2result(*piVar6);
        if (-1 < *direct_config << 0x1c) {
          direct_messages_perror(*piVar6,"DirectFB/Video4Linux: VIDIOCGPICT failed!\n");
        }
        goto LAB_00011fd6;
      }
      local_40 = CONCAT22((short)iVar2,(undefined2)local_40);
      local_3c = CONCAT22(local_3c._2_2_,uVar11);
      iVar2 = ioctl(*(int *)(iVar9 + 8),0x400e7607,&local_48);
      if (iVar2 < 0) {
        piVar6 = __errno_location();
        iVar2 = errno2result(*piVar6);
        if (-1 < *direct_config << 0x1c) {
          direct_messages_perror(*piVar6,"DirectFB/Video4Linux: VIDIOCSPICT failed!\n");
        }
        goto LAB_00011fd6;
      }
      local_40 = local_50;
      local_3c = local_4c;
      local_48 = local_58;
      local_44 = local_54;
      local_34 = 0;
      uStack_30 = 0;
      local_2c = 0;
      local_38 = 0;
      iVar2 = ioctl(*(int *)(iVar9 + 8),0x4020760a,&local_48);
      if (iVar2 < 0) {
        piVar6 = __errno_location();
        iVar2 = errno2result(*piVar6);
        if (-1 < *direct_config << 0x1c) {
          direct_messages_perror(*piVar6,"DirectFB/Video4Linux: VIDIOCSWIN failed!\n");
        }
        goto LAB_00011fd6;
      }
      if (*(int *)(iVar9 + 0x120) == 0) {
        uVar8 = dfb_core_cleanup_add(0,&LAB_00011aa0_1,iVar9,1);
        *(undefined4 *)(iVar9 + 0x120) = uVar8;
      }
      iVar2 = ioctl(*(int *)(iVar9 + 8),0x40047608,&DAT_000126e4);
      if (iVar2 < 0) {
        piVar6 = __errno_location();
        iVar2 = errno2result(*piVar6);
        if (-1 < *direct_config << 0x1c) {
          direct_messages_perror
                    (*piVar6,
                     "DirectFB/Video4Linux: Could not start capturing (VIDIOCCAPTURE failed)!\n");
        }
        goto LAB_00011fd6;
      }
      uVar8 = *(undefined4 *)(iVar10 + 0x80);
      *(int *)(iVar9 + 0xec) = iVar10;
      fusion_reactor_attach(uVar8,&LAB_00011210_1,iVar9,iVar9 + 0x140);
      *(undefined1 *)(iVar9 + 0x124) = 1;
      if ((*(int *)(iVar9 + 0x118) != 0) || (*(int *)(iVar10 + 0xe0) << 0x19 < 0)) {
        uVar8 = direct_thread_create(0xffffffec,&LAB_00011930_1,iVar9,"V4L Overlay");
        *(undefined4 *)(iVar9 + 0xe8) = uVar8;
        iVar2 = 0;
        goto LAB_00011cca;
      }
      goto LAB_00012078;
    }
    if (0x211780 < iVar2) {
      if (iVar2 != 0x400c03) {
        if (iVar2 < 0x400c04) {
          if (iVar2 == 0x300c02) {
            uVar8 = 3;
            uVar11 = 4;
            iVar2 = 0x18;
            goto LAB_00011dd2;
          }
          if (iVar2 == 0x318820) goto LAB_00011f6c;
        }
        else {
          if (iVar2 == 0x8100609) {
            uVar8 = 1;
            uVar11 = 0xf;
            iVar2 = 8;
            goto LAB_00011dd2;
          }
          if ((iVar2 < 0x810060a) && ((iVar2 == 0x418c04 || (iVar2 == 0x418c25))))
          goto LAB_00011f0c;
        }
        goto LAB_00011f4a;
      }
LAB_00011f0c:
      uVar8 = 4;
      uVar11 = 5;
      iVar2 = 0x20;
      goto LAB_00011dd2;
    }
    if (iVar2 == 0x200806) {
      uVar8 = 2;
      uVar11 = 8;
      iVar2 = 0x10;
      goto LAB_00011dd2;
    }
    if (iVar2 < 0x200807) {
      if (iVar2 == -0x7fbe73f3) goto LAB_00011f0c;
      if (iVar2 == 0x200801) {
LAB_00011f6c:
        uVar8 = 2;
        uVar11 = 3;
        iVar2 = 0x10;
        goto LAB_00011dd2;
      }
    }
    else if (iVar2 == 0x200808) {
      uVar8 = 2;
      uVar11 = 9;
      iVar2 = 0x10;
      goto LAB_00011dd2;
    }
LAB_00011f4a:
    iVar2 = 0x192fa3ad;
  }
  else {
    *(undefined1 *)(iVar9 + 0xe4) = 1;
LAB_00011bb4:
    if (*(int *)(iVar9 + 0x5c) == 0) {
      iVar2 = 0x192fa3ad;
      goto LAB_00011cca;
    }
    iVar2 = *(int *)(iVar10 + 0xd8);
    if (iVar2 == 0x211780) {
      uVar8 = 6;
LAB_00011c5c:
      uVar7 = *(undefined4 *)(iVar10 + 0xd0);
      uVar4 = *(undefined4 *)(iVar10 + 0xd4);
      *(undefined4 *)(iVar9 + 0x54) = uVar8;
      *(undefined4 *)(iVar9 + 0x50) = uVar7;
      *(undefined4 *)(iVar9 + 0x4c) = uVar4;
      *(undefined4 *)(iVar9 + 0x48) = 0;
      iVar2 = ioctl(*(int *)(iVar9 + 8),0x40107613,(undefined4 *)(iVar9 + 0x48));
      if (-1 < iVar2) {
        if (*(int *)(iVar9 + 0x120) == 0) {
          uVar8 = dfb_core_cleanup_add(0,&LAB_00011aa0_1,iVar9,1);
          *(undefined4 *)(iVar9 + 0x120) = uVar8;
        }
        uVar8 = *(undefined4 *)(iVar10 + 0x80);
        *(int *)(iVar9 + 0xec) = iVar10;
        fusion_reactor_attach(uVar8,&LAB_0001215c_1,iVar9,iVar9 + 0x140);
        *(undefined1 *)(iVar9 + 0x124) = 1;
        iVar2 = 0;
        uVar8 = direct_thread_create(0xfffffff6,0x11649,iVar9,"V4L Grabber");
        *(undefined4 *)(iVar9 + 0xe8) = uVar8;
        goto LAB_00011cca;
      }
      piVar6 = __errno_location();
      iVar2 = errno2result(*piVar6);
      if (-1 < *direct_config << 0x1c) {
        direct_messages_perror
                  (*piVar6,
                   "DirectFB/Video4Linux: Could not start capturing (VIDIOCMCAPTURE failed)!\n");
      }
LAB_00011fd6:
      if (iVar2 == 0) {
LAB_00012078:
        iVar2 = 0;
        goto LAB_00011cca;
      }
      cVar1 = *(char *)(iVar9 + 0xe4);
    }
    else {
      if (0x211780 < iVar2) {
        if (iVar2 != 0x400c03) {
          if (iVar2 < 0x400c04) {
            if (iVar2 == 0x300c02) {
              uVar8 = 4;
              goto LAB_00011c5c;
            }
            if (iVar2 == 0x318820) goto LAB_00011cf4;
          }
          else {
            if (iVar2 == 0x418c04) goto LAB_00011f9e;
            if (iVar2 + 0xf7eff9f7U < 2) {
              uVar8 = 0xf;
              goto LAB_00011c5c;
            }
          }
          goto LAB_00011bfe;
        }
LAB_00011f9e:
        uVar8 = 5;
        goto LAB_00011c5c;
      }
      if (iVar2 == 0x200806) {
        uVar8 = 8;
        goto LAB_00011c5c;
      }
      if (iVar2 < 0x200807) {
        if (iVar2 == -0x7fbe73f3) goto LAB_00011f9e;
        if (iVar2 == 0x200801) {
LAB_00011cf4:
          uVar8 = 3;
          goto LAB_00011c5c;
        }
      }
      else if (iVar2 == 0x200808) {
        uVar8 = 9;
        goto LAB_00011c5c;
      }
LAB_00011bfe:
      cVar1 = *(char *)(iVar9 + 0xe4);
      iVar2 = 0x192fa3ad;
    }
    if (cVar1 != '\0') goto LAB_00011cca;
  }
  dfb_surface_unlock_buffer(iVar10,iVar9 + 0xf0);
LAB_00011cca:
  pthread_mutex_unlock((pthread_mutex_t *)(iVar9 + 0x128));
  return iVar2;
}
