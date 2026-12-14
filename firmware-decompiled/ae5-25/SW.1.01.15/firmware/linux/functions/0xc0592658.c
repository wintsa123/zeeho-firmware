// 功能：loop 块设备 ioctl 主入口：处理 SET_FD/CLR_FD/SET_STATUS/GET_STATUS(64)/CHANGE_FD/SET_BLOCK_SIZE/SET_DIO 等，校验权限、状态与 backing file 并绑定或切换文件。
// 名称：lo_ioctl
// 地址：0xc0592658
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int lo_ioctl(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  undefined8 uVar15;
  uint uStack_58;
  int iStack_54;
  uint uStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;

  puVar11 = *(undefined4 **)(*(int *)(param_1 + 0x48) + 0x210);
  mutex_lock(puVar11 + 0x3c);
  switch(param_3) {
  case 0x4c00:
    __module_get(0);
    iVar1 = fget(param_4);
    if (iVar1 == 0) {
      uStack_58 = -9;
    }
    else {
      if (puVar11[0x3b] == 0) {
        uStack_58 = loop_validate_file(iVar1,param_1);
        if (uStack_58 == 0) {
          puVar9 = *(undefined4 **)(iVar1 + 0x8c);
          puVar5 = (ushort *)*puVar9;
          if ((*(int *)(iVar1 + 0x20) << 0x1e < 0) && ((param_2 & 2) != 0)) {
            uVar2 = (uint)(*(int *)(*(int *)(iVar1 + 0x14) + 0x14) == 0);
          }
          else {
            uVar2 = 1;
          }
          uVar7 = puVar11[2];
          uVar13 = puVar11[4];
          iVar3 = puVar11[5];
          if ((*puVar5 & 0xf000) == 0x6000) {
            uVar10 = *(undefined4 *)(*(int *)(puVar5 + 0x88) + 0x38);
          }
          else {
            uVar10 = 0x1000;
          }
          uVar6 = *(uint *)(puVar5 + 0x18);
          iVar12 = *(int *)(puVar5 + 0x1a);
          if ((int)(uint)(uVar7 == 0) <= (int)puVar11[3]) {
            bVar14 = uVar6 < uVar7;
            uVar6 = uVar6 - uVar7;
            iVar12 = (iVar12 - puVar11[3]) - (uint)bVar14;
          }
          if (iVar12 < 0) {
            uVar13 = 0;
            iVar12 = 0;
          }
          else {
            if ((int)((iVar3 - iVar12) - (uint)(uVar13 < uVar6)) < 0 ==
                (SBORROW4(iVar3,iVar12) != SBORROW4(iVar3 - iVar12,(uint)(uVar13 < uVar6))) ||
                iVar3 < (int)(uint)(uVar13 == 0)) {
              uVar13 = uVar6;
              iVar3 = iVar12;
            }
            iVar12 = iVar3 >> 9;
            uVar13 = uVar13 >> 9 | iVar3 << 0x17;
          }
          __kthread_init_worker(puVar11 + 0x3f,"(&lo->worker)->lock",&DAT_c0849854);
          uVar7 = kthread_create_on_node(0xc042f9d9,puVar11 + 0x3f,0xffffffff,"loop%d",*puVar11);
          if (uVar7 < 0xfffff001) {
            wake_up_process();
            puVar11[0x46] = uVar7;
            set_user_nice(uVar7,0xffffffec);
            set_device_ro(param_1,uVar2);
            puVar11[4] = 0;
            puVar11[5] = 0;
            puVar11[6] = uVar2;
            puVar11[0x36] = iVar1;
            puVar11[0x37] = param_1;
            puVar11[0x38] = uVar10;
            *(undefined1 *)(puVar11 + 0x47) = 0;
            puVar11[7] = 0;
            puVar11[0x35] = 0;
            uVar7 = puVar9[0xd];
            puVar11[0x3a] = uVar7;
            puVar9[0xd] = uVar7 & 0xffffff3f;
            if ((uVar2 == 0) && (*(int *)(*(int *)(iVar1 + 0x14) + 0x3c) != 0)) {
              blk_queue_write_cache(puVar11[0x48],1,0);
            }
            __loop_update_dio(puVar11,(ushort)*(byte *)(puVar11 + 0x47) |
                                      *(ushort *)(puVar11[0x36] + 0x1e) & 1);
            iVar1 = puVar11[0x59];
            *(uint *)(iVar1 + 0x48) = uVar13;
            *(int *)(iVar1 + 0x4c) = iVar12;
            bd_set_size(param_1,iVar1,uVar13 << 9,iVar12 << 9 | uVar13 >> 0x17);
            iVar1 = sysfs_create_group(puVar11[0x59] + 0x70,&DAT_c0821e88);
            *(bool *)((int)puVar11 + 0x11d) = iVar1 == 0;
            kobject_uevent(*(int *)(param_1 + 0x48) + 0x70,2);
            set_blocksize(param_1,uVar10);
            puVar11[0x3b] = 1;
            if (_DAT_c0849834 == 0) {
              if ((int)(puVar11[6] << 0x1c) < 0) goto LAB_c0592bce;
            }
            else {
              puVar11[6] = puVar11[6] | 8;
LAB_c0592bce:
              loop_reread_partitions(puVar11,param_1);
            }
            bdgrab(param_1);
            break;
          }
          puVar11[0x46] = uVar7;
          uStack_58 = -0xc;
        }
      }
      else {
        uStack_58 = -0x10;
      }
      fput(iVar1);
    }
    module_put(0);
    break;
  case 0x4c01:
    uStack_58 = loop_clr_fd(puVar11);
    if (uStack_58 == 0) {
      return 0;
    }
    break;
  case 0x4c02:
    if (((param_2 & 2) != 0) || (iVar1 = capable(0x15), iVar1 != 0)) {
      uStack_58 = loop_set_status_old(puVar11,param_4);
      break;
    }
    goto LAB_c05928e8;
  case 0x4c03:
    uStack_58 = loop_get_status_old(puVar11,param_4);
    break;
  case 0x4c04:
    if (((param_2 & 2) != 0) || (iVar1 = capable(0x15), iVar1 != 0)) {
      uStack_58 = loop_set_status64(puVar11,param_4);
      break;
    }
    goto LAB_c05928e8;
  case 0x4c05:
    uStack_58 = loop_get_status64(puVar11,param_4);
    break;
  case 0x4c06:
    if (puVar11[0x3b] == 1) {
      if (-1 < (int)(puVar11[6] << 0x1f)) goto LAB_c0592b94;
      iVar1 = fget(param_4);
      if (iVar1 == 0) {
        uStack_58 = -9;
        break;
      }
      uStack_58 = loop_validate_file(iVar1,param_1);
      if (uStack_58 == 0) {
        uStack_58 = puVar11[4];
        iStack_54 = puVar11[5];
        uVar2 = puVar11[2];
        iVar3 = puVar11[3];
        iVar12 = puVar11[0x36];
        uVar13 = *(uint *)(**(int **)(iVar1 + 0x8c) + 0x30);
        iStack_4c = *(int *)(**(int **)(iVar1 + 0x8c) + 0x34);
        if (iVar3 < (int)(uint)(uVar2 == 0)) {
          if (-1 < iStack_4c) {
            if ((int)((iStack_54 - iStack_4c) - (uint)(uStack_58 < uVar13)) < 0 ==
                (SBORROW4(iStack_54,iStack_4c) !=
                SBORROW4(iStack_54 - iStack_4c,(uint)(uStack_58 < uVar13))) ||
                iStack_54 < (int)(uint)(uStack_58 == 0)) {
              uStack_50 = uVar13 >> 9 | iStack_4c << 0x17;
              iStack_4c = iStack_4c >> 9;
              uStack_48 = *(uint *)(**(int **)(iVar12 + 0x8c) + 0x30);
              iStack_44 = *(int *)(**(int **)(iVar12 + 0x8c) + 0x34);
            }
            else {
              uStack_50 = uStack_58 >> 9 | iStack_54 << 0x17;
              iStack_4c = iStack_54 >> 9;
              uStack_48 = *(uint *)(**(int **)(iVar12 + 0x8c) + 0x30);
              iStack_44 = *(int *)(**(int **)(iVar12 + 0x8c) + 0x34);
            }
            goto LAB_c059282e;
          }
          uStack_48 = *(uint *)(**(int **)(iVar12 + 0x8c) + 0x30);
          iStack_44 = *(int *)(**(int **)(iVar12 + 0x8c) + 0x34);
          if (-1 < iStack_44) {
            uStack_50 = 0;
            iStack_4c = 0;
            goto LAB_c059283c;
          }
        }
        else {
          uVar7 = uVar13 - uVar2;
          iStack_4c = (iStack_4c - iVar3) - (uint)(uVar13 < uVar2);
          if (iStack_4c < 0) {
            uStack_50 = 0;
            iStack_4c = 0;
            uVar13 = *(uint *)(**(int **)(iVar12 + 0x8c) + 0x30);
            iVar4 = *(int *)(**(int **)(iVar12 + 0x8c) + 0x34);
          }
          else {
            if ((int)((iStack_54 - iStack_4c) - (uint)(uStack_58 < uVar7)) < 0 ==
                (SBORROW4(iStack_54,iStack_4c) !=
                SBORROW4(iStack_54 - iStack_4c,(uint)(uStack_58 < uVar7))) ||
                iStack_54 < (int)(uint)(uStack_58 == 0)) {
              piVar8 = *(int **)(iVar12 + 0x8c);
              uStack_50 = uVar7 >> 9 | iStack_4c * 0x800000;
            }
            else {
              piVar8 = *(int **)(iVar12 + 0x8c);
              uStack_50 = uStack_58 >> 9 | iStack_54 << 0x17;
              iStack_4c = iStack_54;
            }
            iStack_4c = iStack_4c >> 9;
            uVar13 = *(uint *)(*piVar8 + 0x30);
            iVar4 = *(int *)(*piVar8 + 0x34);
          }
          uStack_48 = uVar13 - uVar2;
          iStack_44 = (iVar4 - iVar3) - (uint)(uVar13 < uVar2);
LAB_c059282e:
          if (iStack_44 < 0) {
            uVar2 = 0;
            iStack_54 = 0;
          }
          else {
LAB_c059283c:
            if ((int)((iStack_54 - iStack_44) - (uint)(uStack_58 < uStack_48)) < 0 ==
                (SBORROW4(iStack_54,iStack_44) !=
                SBORROW4(iStack_54 - iStack_44,(uint)(uStack_58 < uStack_48))) ||
                iStack_54 < (int)(uint)(uStack_58 == 0)) {
              uStack_58 = uStack_48;
              iStack_54 = iStack_44;
            }
            uVar2 = uStack_58 >> 9 | iStack_54 << 0x17;
            iStack_54 = iStack_54 >> 9;
          }
          if (iStack_54 != iStack_4c || uVar2 != uStack_50) {
            uStack_58 = -0x16;
            goto LAB_c05928f0;
          }
        }
        uStack_58 = loop_switch(puVar11,iVar1);
        if (uStack_58 == 0) {
          fput(iVar12);
          if ((int)(puVar11[6] << 0x1c) < 0) {
            loop_reread_partitions(puVar11,param_1);
            break;
          }
          goto LAB_c05926c0;
        }
      }
LAB_c05928f0:
      fput(iVar1);
      break;
    }
    goto LAB_c0592b52;
  case 0x4c07:
    uVar10 = extraout_r1;
    if ((param_2 & 2) == 0) {
      uVar15 = capable(0x15);
      uVar10 = (undefined4)((ulonglong)uVar15 >> 0x20);
      if ((int)uVar15 == 0) goto LAB_c05928e8;
    }
    if (puVar11[0x3b] == 1) {
      uStack_58 = figure_loop_size(puVar11,uVar10,puVar11[2],puVar11[3],puVar11[4],puVar11[5]);
      break;
    }
LAB_c0592b52:
    uStack_58 = -6;
    break;
  case 0x4c08:
    if (((param_2 & 2) != 0) || (iVar1 = capable(0x15), iVar1 != 0)) {
      if (puVar11[0x3b] != 1) goto LAB_c0592b52;
      __loop_update_dio(puVar11,param_4 != 0);
      if ((bool)*(char *)(puVar11 + 0x47) != (param_4 != 0)) goto LAB_c0592b94;
LAB_c05926c0:
      uStack_58 = 0;
      break;
    }
LAB_c05928e8:
    uStack_58 = -1;
    break;
  default:
    if ((code *)puVar11[0x35] != (code *)0x0) {
      uStack_58 = (*(code *)puVar11[0x35])(puVar11,param_3,param_4);
      break;
    }
LAB_c0592b94:
    uStack_58 = -0x16;
  }
  mutex_unlock(puVar11 + 0x3c);
  return uStack_58;
}
