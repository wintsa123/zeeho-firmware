// 功能：分派虚拟终端控制命令。补回允许路径中 0x560f 的控制台选择、模式更新和进程引用替换，保留原有权限分支及参数复制错误处理。
// 名称：vt_ioctl
// 地址：0xc055a584
// 组件：Linux
// 反编译器：ARM 指令复核，手工还原伪 C

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int vt_ioctl(int param_1,uint param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r3;
  ushort *puVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  ushort uStack_38;
  ushort uStack_36;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint auStack_24 [3];

  iVar11 = *(int *)(param_1 + 0x168);
  puVar9 = &uStack_38;
  uVar12 = (uint)*(ushort *)(iVar11 + 0xa8);
  iVar5 = vc_cons_allocated(uVar12);
  if (iVar5 == 0) {
    return -0x203;
  }
  auStack_24[2] = param_3;
  if ((*(int *)(*(int *)(*(int *)(((uint)&uStack_38 & 0xffffe000) + 0xc) + 0x338) + 0x120) !=
       param_1) && (iVar5 = capable(0x1a), iVar5 == 0)) {
    if (0x4bfb < param_2) {
      if (param_2 == 0x541c) {
LAB_c055b2cc:
        iVar5 = tioclinux(param_1,param_3);
        return iVar5;
      }
      switch(param_2) {
      case 0x5600:
        goto switchD_c055a980_caseD_5600;
      case 0x5601:
switchD_c055a980_caseD_5601:
        console_lock();
        uStack_30 = *(undefined4 *)(iVar11 + 0x160);
        uStack_2c = *(undefined4 *)(iVar11 + 0x164);
        console_unlock();
        uVar12 = *(uint *)(((uint)&uStack_38 & 0xffffe000) + 8);
        if (param_3 < 0xfffffff8 && param_3 + 8 <= uVar12) {
          uVar12 = 0;
        }
        if (uVar12 != 0) {
          return -0xe;
        }
        iVar5 = arm_copy_to_user(param_3,&uStack_30,8);
        if (iVar5 == 0) {
          return 0;
        }
        return -0xe;
      case 0x5602:
      case 0x5605:
      case 0x5606:
      case 0x5607:
      case 0x5609:
      case 0x560a:
      case 0x560f:
        goto switchD_c055a9c4_caseD_4b2f;
      case 0x5603:
switchD_c055a980_caseD_5603:
        iVar5 = __put_user_2(param_3,*(int *)(((uint)&uStack_38 & 0xffffe000) + 8) + -1,
                             _DAT_c084861c + 1);
        if (iVar5 != 0) {
          return -0xe;
        }
        uVar12 = 1;
        uVar7 = 2;
        piVar10 = (int *)(*(int *)(_DAT_c0848620 + 100) + -4);
        iVar5 = 0;
        do {
          piVar10 = piVar10 + 1;
          iVar5 = iVar5 + 1;
          if ((*piVar10 != 0) && (*(int *)(*piVar10 + 0x118) != 0)) {
            uVar12 = uVar12 | uVar7;
          }
          uVar2 = uVar7 & 0x7fff;
          uVar7 = uVar2 * 2;
        } while (uVar2 != 0 && iVar5 < 0x3f);
        iVar5 = __put_user_2(param_3 + 4,*(int *)(((uint)&uStack_38 & 0xffffe000) + 8) + -1,uVar12);
        return iVar5;
      default:
        goto switchD_c055a5e8_caseD_4b34;
      case 0x5608:
switchD_c055a980_caseD_5608:
        if (0x3f < param_3) {
          return -6;
        }
        if (param_3 == 0) {
          vt_disallocate_all();
          return 0;
        }
        console_lock();
        param_3 = param_3 - 1;
        iVar5 = *(int *)(*(int *)(_DAT_c0848620 + 100) + param_3 * 4);
        if ((((iVar5 == 0) || (*(int *)(iVar5 + 0x118) == 0)) && (param_3 != _DAT_c084861c)) &&
           (*(int *)(&DAT_c0848738 + param_3 * 0x14) != _DAT_c0848324)) {
          iVar11 = 0;
          if (param_3 != 0) {
            iVar5 = vc_deallocate(param_3);
            console_unlock();
            if (iVar5 == 0) {
              return 0;
            }
            tty_port_destroy(iVar5);
            kfree(iVar5);
            return 0;
          }
        }
        else {
          iVar11 = -0x10;
        }
LAB_c055b092:
        console_unlock();
        return iVar11;
      case 0x560b:
switchD_c055a980_caseD_560b:
        iVar5 = capable(0x1a);
        if (iVar5 == 0) {
          return -1;
        }
        DAT_c084831c = 1;
        return 0;
      case 0x560c:
switchD_c055a980_caseD_560c:
        iVar5 = capable(0x1a);
        if (iVar5 == 0) {
          return -1;
        }
        DAT_c084831c = 0;
        return 0;
      case 0x560d:
switchD_c055a980_caseD_560d:
        iVar5 = __put_user_2(param_3,*(int *)(((uint)&uStack_38 & 0xffffe000) + 8) + -1,
                             *(undefined2 *)(iVar11 + 0x100));
        return iVar5;
      case 0x560e:
switchD_c055a980_caseD_560e:
        iVar5 = vt_event_wait_ioctl(param_3);
        return iVar5;
      }
    }
    if (param_2 < 0x4b2f) {
      return -0x203;
    }
    switch(param_2) {
    case 0x4b2f:
    case 0x4b30:
    case 0x4b3a:
    case 0x4b41:
    case 0x4b45:
    case 0x4b4e:
    case 0x4b61:
    case 0x4b68:
    case 0x4b6a:
    case 0x4b6d:
    case 0x4b71:
      goto switchD_c055a9c4_caseD_4b2f;
    case 0x4b31:
    case 0x4b32:
    case 0x4b64:
    case 0x4b65:
      uVar8 = 0;
LAB_c055a958:
      iVar5 = vt_do_kdskled(uVar12,param_2,param_3,uVar8);
      return iVar5;
    case 0x4b33:
switchD_c055a5e8_caseD_4b33:
      iVar5 = __put_user_1(param_3,*(int *)(((uint)&uStack_38 & 0xffffe000) + 8) + -1,2);
      return iVar5;
    default:
      goto switchD_c055a5e8_caseD_4b34;
    case 0x4b3b:
switchD_c055a5e8_caseD_4b3b:
      uVar12 = (uint)*(byte *)(iVar11 + 0xdc);
LAB_c055ac1c:
      iVar5 = __put_user_4(param_3,*(int *)(((uint)&uStack_38 & 0xffffe000) + 8) + -1,uVar12);
      return iVar5;
    case 0x4b3c:
    case 0x4b3d:
switchD_c055a5e8_caseD_4b3c:
      return -0x16;
    case 0x4b40:
switchD_c055a5e8_caseD_4b40:
      iVar5 = con_get_trans_old(param_3);
      return iVar5;
    case 0x4b44:
switchD_c055a5e8_caseD_4b44:
      uVar8 = vt_do_kdgkbmode(uVar12);
      iVar5 = __put_user_4(param_3,*(int *)(((uint)&uStack_38 & 0xffffe000) + 8) + -1,uVar8);
      return iVar5;
    case 0x4b46:
    case 0x4b47:
      uVar8 = 0;
LAB_c055a948:
      iVar5 = vt_do_kdsk_ioctl(param_2,param_3,uVar8,uVar12);
      return iVar5;
    case 0x4b48:
    case 0x4b49:
      uVar8 = 0;
LAB_c055a93a:
      iVar5 = vt_do_kdgkb_ioctl(param_2,param_3,uVar8);
      return iVar5;
    case 0x4b4a:
    case 0x4b4b:
    case 0x4bfa:
    case 0x4bfb:
      uVar8 = 0;
LAB_c055a92c:
      iVar5 = vt_do_diacrit(param_2,param_3,uVar8);
      return iVar5;
    case 0x4b4c:
    case 0x4b4d:
      uVar8 = 0;
LAB_c055a910:
      iVar5 = capable(0x1a);
      if (iVar5 == 0) {
        uVar8 = 0;
      }
      iVar5 = vt_do_kbkeycode_ioctl(param_2,param_3,uVar8);
      return iVar5;
    case 0x4b52:
switchD_c055a5e8_caseD_4b52:
      iVar5 = capable(0x1a);
      if (iVar5 == 0) {
switchD_c055a9c4_caseD_4b2f:
        return -1;
      }
      uVar12 = *(uint *)(((uint)&uStack_38 & 0xffffe000) + 8);
      if (param_3 < 0xfffffff8 && param_3 + 8 <= uVar12) {
        uVar12 = 0;
      }
      if (uVar12 != 0) goto LAB_c055b2b2;
      iVar5 = arm_copy_from_user(&uStack_30,param_3,8);
      if (iVar5 == 0) {
        iVar5 = kbd_rate(&uStack_30);
        if (iVar5 != 0) {
          return iVar5;
        }
        uVar12 = *(uint *)(((uint)&uStack_38 & 0xffffe000) + 8);
        if (param_3 < 0xfffffff8 && param_3 + 8 <= uVar12) {
          uVar12 = 0;
        }
        if (uVar12 != 0) {
          return -0xe;
        }
        iVar5 = arm_copy_to_user(param_3,&uStack_30,8);
joined_r0xc055b3e4:
        if (iVar5 == 0) {
          return 0;
        }
        return -0xe;
      }
      break;
    case 0x4b60:
switchD_c055a5e8_caseD_4b60:
      uStack_30 = 1;
      uStack_2c = 0x80000000;
      uStack_28 = 8;
      auStack_24[0] = 0x20;
      auStack_24[1] = 0x100;
      iVar5 = con_font_op(*(undefined4 *)(&DAT_c0848738 + _DAT_c084861c * 0x14),&uStack_30);
      return iVar5;
    case 0x4b62:
switchD_c055a5e8_caseD_4b62:
      uVar12 = vt_do_kdgkbmeta(uVar12);
      goto LAB_c055ac1c;
    case 0x4b63:
switchD_c055a5e8_caseD_4b63:
      iVar5 = vt_do_kdskbmeta(uVar12,param_3);
      return iVar5;
    case 0x4b66:
    case 0x4b67:
      bVar1 = false;
LAB_c055a896:
      uVar12 = *(uint *)(((uint)&uStack_38 & 0xffffe000) + 8);
      if (param_3 < 0xfffffff8 && param_3 + 8 <= uVar12) {
        uVar12 = 0;
      }
      if (uVar12 != 0) {
LAB_c055b2b2:
        puVar9 = (ushort *)&uStack_30;
        iVar5 = 8;
        goto LAB_c055b2b6;
      }
      iVar5 = arm_copy_from_user(&uStack_30,param_3,8);
      if (iVar5 == 0) {
        if (uStack_2c != 0) {
          uVar12 = *(uint *)(((uint)&uStack_38 & 0xffffe000) + 8);
          uVar7 = (uStack_30 & 0xffff) * 4;
          if (!CARRY4(uStack_2c,uVar7) && uStack_2c + uVar7 <= uVar12) {
            uVar12 = 0;
          }
          if (uVar12 != 0) {
            return -0xe;
          }
        }
        if (param_2 == 0x4b67) {
          if (bVar1) {
            iVar5 = con_set_unimap(iVar11,uStack_30 & 0xffff,uStack_2c);
            return iVar5;
          }
          return -1;
        }
        if ((bVar1) || (*(ushort *)(iVar11 + 0xa8) == _DAT_c084861c)) {
          iVar5 = con_get_unimap(iVar11,uStack_30 & 0xffff,param_3);
          return iVar5;
        }
        return -1;
      }
      break;
    case 0x4b69:
switchD_c055a5e8_caseD_4b69:
      iVar5 = con_get_trans_new(param_3);
      return iVar5;
    case 0x4b6b:
    case 0x4b6c:
      bVar1 = false;
LAB_c055a808:
      uVar12 = *(uint *)(((uint)&uStack_38 & 0xffffe000) + 8);
      if (param_3 < 0xfffffff8 && param_3 + 8 <= uVar12) {
        uVar12 = 0;
      }
      if (uVar12 == 0) {
        iVar5 = arm_copy_from_user(&uStack_38,param_3,8);
        puVar9 = (ushort *)((int)auStack_24 + (-0xc - iVar5));
        if (iVar5 != 0) goto LAB_c055b2b6;
        if (param_2 == 0x4b6c) {
          if (bVar1) {
            auStack_24[0] = (uint)uStack_36;
            auStack_24[1] = (uint)uStack_38;
            auStack_24[2] = uStack_34;
            uStack_2c = 0x80000000;
            uStack_28 = 8;
            uStack_30 = iVar5;
            iVar5 = con_font_op(*(undefined4 *)(&DAT_c0848738 + _DAT_c084861c * 0x14),&uStack_30);
            return iVar5;
          }
          return -1;
        }
        auStack_24[0] = (uint)uStack_36;
        auStack_24[1] = (uint)uStack_38;
        uStack_30 = 1;
        auStack_24[2] = uStack_34;
        uStack_2c = 0x80000000;
        uStack_28 = 8;
        iVar5 = con_font_op(*(undefined4 *)(&DAT_c0848738 + _DAT_c084861c * 0x14),&uStack_30);
        if (iVar5 != 0) {
          return iVar5;
        }
        uStack_38 = (ushort)auStack_24[1];
        uVar12 = *(uint *)(((uint)&uStack_38 & 0xffffe000) + 8);
        uStack_36 = (ushort)auStack_24[0];
        if (param_3 < 0xfffffff8 && param_3 + 8 <= uVar12) {
          uVar12 = 0;
        }
        if (uVar12 != 0) {
          return -0xe;
        }
        iVar5 = arm_copy_to_user(param_3,&uStack_38,8);
        goto joined_r0xc055b3e4;
      }
      iVar5 = 8;
      goto LAB_c055b2b6;
    case 0x4b70:
switchD_c055a5e8_caseD_4b70:
      iVar5 = con_get_cmap(param_3);
      return iVar5;
    case 0x4b72:
      bVar1 = false;
LAB_c055a788:
      uVar12 = *(uint *)(((uint)&uStack_38 & 0xffffe000) + 8);
      if (param_3 < 0xffffffe8 && param_3 + 0x18 <= uVar12) {
        uVar12 = 0;
      }
      if (uVar12 == 0) {
        iVar5 = arm_copy_from_user(&uStack_30,param_3,0x18);
        puVar9 = (ushort *)((int)auStack_24 + (0xc - iVar5));
        if (iVar5 == 0) {
          if ((!bVar1) && (uStack_30 != 1)) {
            return -1;
          }
          iVar5 = con_font_op(iVar11,&uStack_30);
          if (iVar5 != 0) {
            return iVar5;
          }
          uVar12 = *(uint *)(((uint)&uStack_38 & 0xffffe000) + 8);
          if (param_3 < 0xffffffe8 && param_3 + 0x18 <= uVar12) {
            uVar12 = 0;
          }
          if (uVar12 != 0) {
            return -0xe;
          }
          iVar5 = arm_copy_to_user(param_3,&uStack_30,0x18);
          if (iVar5 == 0) {
            return 0;
          }
          return -0xe;
        }
      }
      else {
        puVar9 = (ushort *)&uStack_30;
        iVar5 = 0x18;
      }
      goto LAB_c055b2b6;
    }
    puVar9 = (ushort *)((int)auStack_24 + (-4 - iVar5));
    goto LAB_c055b2b6;
  }
  if (param_2 < 0x4bfc) {
    if (param_2 < 0x4b2f) {
switchD_c055a5e8_caseD_4b34:
      return -0x203;
    }
    switch(param_2) {
    case 0x4b2f:
      uVar8 = 0;
      if (param_3 != 0) {
        uVar8 = __udivsi3(0x1234de,param_3);
      }
      kd_mksound(uVar8,0);
      return 0;
    case 0x4b30:
      iVar5 = __msecs_to_jiffies(param_3 >> 0x10);
      uVar8 = 0;
      if (iVar5 != 0) {
        uVar8 = 0;
        if ((param_3 & 0xffff) != 0) {
          uVar8 = __udivsi3(0x1234de,param_3 & 0xffff);
        }
      }
      kd_mksound(uVar8,iVar5);
      return 0;
    case 0x4b31:
    case 0x4b32:
    case 0x4b64:
    case 0x4b65:
      uVar8 = 1;
      goto LAB_c055a958;
    case 0x4b33:
      goto switchD_c055a5e8_caseD_4b33;
    default:
      goto switchD_c055a5e8_caseD_4b34;
    case 0x4b3a:
      if (param_3 < 2) {
        uVar7 = param_3 & 0xff;
      }
      else {
        if (1 < param_3 - 2) {
          return -0x16;
        }
        param_3 = 0;
        uVar7 = 0;
      }
      if (*(byte *)(iVar11 + 0xdc) == uVar7) {
        return 0;
      }
      *(char *)(iVar11 + 0xdc) = (char)uVar7;
      if (_DAT_c084861c != uVar12) {
        return 0;
      }
      console_lock();
      if (param_3 == 0) {
        do_unblank_screen();
      }
      else {
        do_blank_screen(1);
      }
      goto LAB_c055af82;
    case 0x4b3b:
      goto switchD_c055a5e8_caseD_4b3b;
    case 0x4b3c:
    case 0x4b3d:
      goto switchD_c055a5e8_caseD_4b3c;
    case 0x4b40:
      goto switchD_c055a5e8_caseD_4b40;
    case 0x4b41:
      iVar5 = con_set_trans_old(param_3);
      return iVar5;
    case 0x4b44:
      goto switchD_c055a5e8_caseD_4b44;
    case 0x4b45:
      iVar5 = vt_do_kdskbmode(uVar12,param_3);
      if (iVar5 == 0) {
        tty_ldisc_flush(param_1);
        return 0;
      }
      return iVar5;
    case 0x4b46:
    case 0x4b47:
      uVar8 = 1;
      goto LAB_c055a948;
    case 0x4b48:
    case 0x4b49:
      uVar8 = 1;
      goto LAB_c055a93a;
    case 0x4b4a:
    case 0x4b4b:
    case 0x4bfa:
    case 0x4bfb:
      uVar8 = 1;
      goto LAB_c055a92c;
    case 0x4b4c:
    case 0x4b4d:
      uVar8 = 1;
      goto LAB_c055a910;
    case 0x4b4e:
      iVar5 = capable(5);
      if (iVar5 == 0) {
        return -1;
      }
      if (0x3f < param_3 - 1 || param_3 == 9) {
        return -0x16;
      }
      disableIRQinterrupts();
      put_pid(_DAT_c0848484);
      _DAT_c0848484 = *(int **)(*(int *)(((uint)&uStack_38 & 0xffffe000) + 0xc) + 0x224);
      if (_DAT_c0848484 != (int *)0x0) {
        HintPreloadData(_DAT_c0848484);
        do {
          ExclusiveAccess(_DAT_c0848484);
          bVar1 = (bool)hasExclusiveAccess(_DAT_c0848484);
        } while (!bVar1);
        *_DAT_c0848484 = *_DAT_c0848484 + 1;
      }
      enableIRQinterrupts();
      _DAT_c0848488 = param_3;
      return 0;
    case 0x4b52:
      goto switchD_c055a5e8_caseD_4b52;
    case 0x4b60:
      goto switchD_c055a5e8_caseD_4b60;
    case 0x4b61:
      uStack_2c = 0x80000001;
      uStack_30 = 0;
      uStack_28 = 8;
      auStack_24[0] = 0;
      auStack_24[1] = 0x100;
      iVar5 = con_font_op(*(undefined4 *)(&DAT_c0848738 + _DAT_c084861c * 0x14),&uStack_30);
      return iVar5;
    case 0x4b62:
      goto switchD_c055a5e8_caseD_4b62;
    case 0x4b63:
      goto switchD_c055a5e8_caseD_4b63;
    case 0x4b66:
    case 0x4b67:
      bVar1 = true;
      goto LAB_c055a896;
    case 0x4b68:
      con_clear_unimap(iVar11);
      return 0;
    case 0x4b69:
      goto switchD_c055a5e8_caseD_4b69;
    case 0x4b6a:
      iVar5 = con_set_trans_new(param_3);
      return iVar5;
    case 0x4b6b:
    case 0x4b6c:
      bVar1 = true;
      goto LAB_c055a808;
    case 0x4b6d:
      uStack_30 = 2;
      auStack_24[2] = 0;
      iVar5 = con_font_op(*(undefined4 *)(&DAT_c0848738 + _DAT_c084861c * 0x14),&uStack_30);
      if (iVar5 == 0) {
        console_lock();
        con_set_default_unimap(*(undefined4 *)(&DAT_c0848738 + _DAT_c084861c * 0x14));
        console_unlock();
        return 0;
      }
      return iVar5;
    case 0x4b70:
      goto switchD_c055a5e8_caseD_4b70;
    case 0x4b71:
      iVar5 = con_set_cmap(param_3);
      return iVar5;
    case 0x4b72:
      bVar1 = true;
      goto LAB_c055a788;
    }
  }
  if (param_2 == 0x541c) goto LAB_c055b2cc;
  switch(param_2) {
  case 0x5600:
    goto switchD_c055a980_caseD_5600;
  case 0x5601:
    goto switchD_c055a980_caseD_5601;
  case 0x5602:
    puVar6 = &uStack_30;
    iVar5 = 8;
    uVar12 = *(uint *)(((uint)&uStack_38 & 0xffffe000) + 8);
    if (param_3 < 0xfffffff8 && param_3 + 8 <= uVar12) {
      uVar12 = 0;
    }
    if (uVar12 == 0) {
      iVar5 = arm_copy_from_user(&uStack_30,param_3,8);
      puVar6 = (undefined4 *)((8 - iVar5) + (int)&uStack_30);
      if (iVar5 == 0) {
        if (1 < (uStack_30 & 0xff)) {
          return -0x16;
        }
        console_lock();
        *(uint *)(iVar11 + 0x160) = uStack_30;
        *(uint *)(iVar11 + 0x164) = uStack_2c;
        *(undefined2 *)(iVar11 + 0x166) = 0;
        put_pid(*(undefined4 *)(iVar11 + 0x168));
        piVar10 = *(int **)(*(int *)(((uint)&uStack_38 & 0xffffe000) + 0xc) + 0x224);
        if (piVar10 != (int *)0x0) {
          HintPreloadData(piVar10);
          do {
            ExclusiveAccess(piVar10);
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = *piVar10 + 1;
        }
        *(int **)(iVar11 + 0x168) = piVar10;
        *(undefined4 *)(iVar11 + 0x16c) = 0xffffffff;
        console_unlock();
        return 0;
      }
    }
    __memzero(puVar6,iVar5);
    return -0xe;
  case 0x5603:
    goto switchD_c055a980_caseD_5603;
  default:
    goto switchD_c055a5e8_caseD_4b34;
  case 0x5605:
    console_lock();
    if (*(char *)(iVar11 + 0x160) != '\x01') {
      console_unlock();
      return -0x16;
    }
    iVar5 = *(int *)(iVar11 + 0x16c);
    if (iVar5 < 0) {
      if (param_3 == 2) {
        iVar11 = 0;
      }
      else {
        iVar11 = -0x16;
      }
    }
    else if (param_3 == 0) {
      *(undefined4 *)(iVar11 + 0x16c) = 0xffffffff;
      iVar11 = 0;
    }
    else {
      *(undefined4 *)(iVar11 + 0x16c) = 0xffffffff;
      iVar11 = vc_allocate(iVar5);
      if (iVar11 == 0) {
        complete_change_console(*(undefined4 *)(&DAT_c0848738 + iVar5 * 0x14));
      }
    }
    goto LAB_c055b092;
  case 0x5606:
    param_3 = param_3 - 1;
    if (0x3e < param_3) {
      return -6;
    }
    console_lock();
    iVar5 = vc_allocate(param_3);
    console_unlock();
    if (iVar5 == 0) {
      set_console(param_3);
      return 0;
    }
    return iVar5;
  case 0x5607:
    if (param_3 - 1 < 0x3f) {
      iVar5 = vt_waitactive(param_3);
      return iVar5;
    }
    return -6;
  case 0x5608:
    goto switchD_c055a980_caseD_5608;
  case 0x5609:
    iVar5 = __get_user_2(param_3,*(int *)(((uint)&uStack_38 & 0xffffe000) + 8) + -1);
    if (iVar5 != 0) {
      return -0xe;
    }
    iVar5 = __get_user_2(param_3 + 2,*(int *)((extraout_r3 & (uint)&uStack_38) + 8) + -1);
    if (iVar5 != 0) {
      return -0xe;
    }
    console_lock();
    piVar10 = (int *)&DAT_c0848738;
    do {
      if (*piVar10 != 0) {
        *(undefined4 *)(*piVar10 + 0x1dc) = 1;
        vc_resize(*piVar10,extraout_r2_00 & 0xffff,extraout_r2 & 0xffff);
      }
      piVar10 = piVar10 + 5;
    } while (piVar10 != (int *)0xc0848c24);
LAB_c055af82:
    console_unlock();
    return 0;
  case 0x560a:
    uVar12 = *(uint *)(((uint)&uStack_38 & 0xffffe000) + 8);
    if (param_3 < 0xfffffff4 && param_3 + 0xc <= uVar12) {
      uVar12 = 0;
    }
    if (uVar12 == 0) {
      iVar5 = arm_copy_from_user(&uStack_30,param_3,0xc);
      if (iVar5 != 0) goto LAB_c055b514;
      if ((uStack_2c & 0xffff) == 0) {
        uStack_2c = CONCAT22(uStack_2c._2_2_,(short)*(undefined4 *)(iVar11 + 0xb8));
      }
      uVar3 = uStack_2c._2_2_;
      if (uStack_2c._2_2_ == 0) {
        if ((uStack_28 & 0xffff) == 0) goto LAB_c055b266;
LAB_c055b242:
        if (uStack_28._2_2_ != 0) {
          uVar12 = __udivsi3();
          if ((uVar12 & 0xffff) != uStack_30 >> 0x10) {
            if (uStack_30 >> 0x10 != 0) {
              return -0x16;
            }
            uStack_30 = CONCAT22((short)uVar12,(undefined2)uStack_30);
          }
        }
      }
      else {
        uVar4 = __udivsi3(uStack_2c & 0xffff,uStack_2c._2_2_);
        if ((uint)uVar4 != (uStack_30 & 0xffff)) {
          if ((uStack_30 & 0xffff) != 0) {
            return -0x16;
          }
          uStack_30 = CONCAT22(uStack_30._2_2_,uVar4);
        }
        if ((uStack_28 & 0xffff) != 0) goto LAB_c055b242;
      }
      if (0x20 < uVar3) {
        return -0x16;
      }
LAB_c055b266:
      piVar10 = (int *)&DAT_c0848738;
      do {
        if (*piVar10 != 0) {
          console_lock();
          iVar5 = *piVar10;
          if (iVar5 != 0) {
            if ((uStack_2c & 0xffff) != 0) {
              *(uint *)(iVar5 + 0xb8) = uStack_2c & 0xffff;
            }
            if (uStack_2c >> 0x10 != 0) {
              *(uint *)(iVar5 + 0x108) = uStack_2c >> 0x10;
            }
            *(undefined4 *)(iVar5 + 0x1dc) = 1;
            vc_resize(iVar5,uStack_30._2_2_,uStack_30 & 0xffff);
          }
          console_unlock();
        }
        piVar10 = piVar10 + 5;
      } while (piVar10 != (int *)0xc0848c24);
      return 0;
    }
    break;
  case 0x560b:
    goto switchD_c055a980_caseD_560b;
  case 0x560c:
    goto switchD_c055a980_caseD_560c;
  case 0x560d:
    goto switchD_c055a980_caseD_560d;
  case 0x560e:
    goto switchD_c055a980_caseD_560e;
  case 0x560f:
    uVar12 = *(uint *)(((uint)&uStack_38 & 0xffffe000) + 8);
    if (param_3 < 0xfffffff4 && param_3 + 0xc <= uVar12) {
      uVar12 = 0;
    }
    if (uVar12 == 0) {
      iVar5 = arm_copy_from_user(&uStack_30,param_3,0xc);
      if (iVar5 == 0) {
        if (uStack_30 - 1 < 0x3f) {
          uint mask = -(uint)(uStack_30 < 64);
          CSDB();
          uStack_30 = (uStack_30 & mask) - 1;
          console_lock();
          iVar5 = vc_allocate(uStack_30);
          if (iVar5 != 0) {
            console_unlock();
            return iVar5;
          }
          int vc = *(int *)(&DAT_c0848738 + uStack_30 * 0x14);
          *(uint *)(vc + 0x160) = uStack_2c;
          *(uint *)(vc + 0x164) = uStack_28;
          *(ushort *)(vc + 0x166) = 0;
          put_pid(*(uint *)(vc + 0x168));
          uint pid = *(uint *)((uint)current + 0x224);
          if (pid)
            atomic_inc((uint *)pid);
          *(uint *)(vc + 0x168) = pid;
          console_unlock();
          set_console(uStack_30);
          return 0;
        }
        return -6;
      }
LAB_c055b514:
      puVar9 = (ushort *)((int)auStack_24 - iVar5);
      goto LAB_c055b2b6;
    }
  }
  puVar9 = (ushort *)&uStack_30;
  iVar5 = 0xc;
LAB_c055b2b6:
  __memzero(puVar9,iVar5);
  return -0xe;
switchD_c055a980_caseD_5600:
  iVar5 = 0;
  piVar10 = (int *)(*(int *)(_DAT_c0848620 + 100) + -4);
  do {
    piVar10 = piVar10 + 1;
    if ((*piVar10 == 0) || (*(int *)(*piVar10 + 0x118) == 0)) {
      uVar12 = iVar5 + 1;
      goto LAB_c055ac1c;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x3f);
  uVar12 = 0xffffffff;
  goto LAB_c055ac1c;
}
