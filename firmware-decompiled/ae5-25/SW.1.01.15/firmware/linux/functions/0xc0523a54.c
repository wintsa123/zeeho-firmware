// 功能：块设备 ioctl 总入口：按命令分发 BLKRRPART、BLKFLSBUF、BLKBSZGET/SET、BLKROSET/GET、BLKPG、BLKDISCARD、BLKZEROOUT、BLKPR 等，其余转发驱动 ioctl。
// 名称：blkdev_ioctl
// 地址：0xc0523a54
// 组件：Linux
// 反编译器：Ghidra 12.2

int blkdev_ioctl(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  code *pcVar7;
  int *piVar8;
  bool bVar9;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint auStack_40 [4];
  uint auStack_30 [3];

  if (0x127f < param_3) {
    if (param_3 == 0x401870c8) {
      piVar8 = *(int **)(*(int *)(*(int *)(param_1 + 0x48) + 0x208) + 0x34);
      iVar1 = capable(0x15);
      if (iVar1 == 0) {
        return -1;
      }
      if ((piVar8 == (int *)0x0) || (*piVar8 == 0)) {
        return -0x5f;
      }
      puVar5 = *(uint **)(((uint)&uStack_58 & 0xffffe000) + 8);
      puVar2 = (uint *)(param_4 + 0x18);
      puVar3 = puVar2;
      if (param_4 < 0xffffffe8) {
        puVar3 = (uint *)((int)puVar2 + (-1 - (int)puVar5));
      }
      if (param_4 < 0xffffffe8 && puVar2 <= puVar5) {
        puVar5 = (uint *)0x0;
      }
      if (puVar5 == (uint *)0x0) {
        iVar1 = arm_copy_from_user(auStack_40,param_4);
        puVar3 = auStack_40;
        puVar2 = (uint *)((0x18 - iVar1) + (int)puVar3);
        if (iVar1 == 0) {
          if ((auStack_30[0] & 0xfffffffe) == 0) {
            uStack_50 = auStack_30[0];
            uStack_58 = auStack_40[2];
            uStack_54 = auStack_40[3];
            iVar1 = (*(code *)*piVar8)(param_1,(code *)*piVar8,auStack_40[0],auStack_40[1]);
            return iVar1;
          }
          return -0x5f;
        }
      }
      else {
        puVar2 = auStack_40;
        iVar1 = 0x18;
      }
      goto LAB_c0524180;
    }
    if (param_3 < 0x401870c9) {
      if (param_3 == 0x401070ca) {
        iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x208) + 0x34);
        iVar1 = capable(0x15);
        if (iVar1 == 0) {
          return -1;
        }
        if (iVar6 == 0) {
          return -0x5f;
        }
        if (*(int *)(iVar6 + 8) == 0) {
          return -0x5f;
        }
        puVar5 = *(uint **)(((uint)&uStack_58 & 0xffffe000) + 8);
        puVar2 = (uint *)(param_4 + 0x10);
        puVar3 = puVar2;
        if (param_4 < 0xfffffff0) {
          puVar3 = (uint *)((int)puVar2 + (-1 - (int)puVar5));
        }
        if (param_4 < 0xfffffff0 && puVar2 <= puVar5) {
          puVar5 = (uint *)0x0;
        }
        if (puVar5 != (uint *)0x0) {
LAB_c052417c:
          puVar2 = auStack_40;
          iVar1 = 0x10;
          goto LAB_c0524180;
        }
        iVar1 = arm_copy_from_user(auStack_40,param_4,0x10);
        if (iVar1 == 0) {
          if (auStack_40[3] == 0) {
            uStack_58 = auStack_40[2];
            iVar1 = (**(code **)(iVar6 + 8))
                              (param_1,*(code **)(iVar6 + 8),auStack_40[0],auStack_40[1]);
            return iVar1;
          }
          return -0x5f;
        }
LAB_c052418e:
        puVar3 = auStack_40;
        puVar2 = (uint *)((0x10 - iVar1) + (int)puVar3);
LAB_c0524180:
        __memzero(puVar2,iVar1,puVar3);
        return -0xe;
      }
      if (param_3 < 0x401070cb) {
        if (param_3 == 0x40041271) {
          auStack_40[0] = param_1;
          iVar1 = capable(0x15);
          if (iVar1 != 0) {
            if (param_4 != 0) {
              iVar1 = __get_user_4(param_4,*(int *)(((uint)&uStack_58 & 0xffffe000) + 8) + -1);
              if (iVar1 != 0) {
                return -0xe;
              }
              if ((param_2 & 0x80) != 0) {
                iVar1 = set_blocksize(auStack_40[0],extraout_r2_00);
                return iVar1;
              }
              bdgrab(auStack_40[0]);
              iVar1 = blkdev_get(auStack_40[0],param_2 | 0x80,auStack_40);
              if (iVar1 < 0) {
                return -0x10;
              }
              iVar1 = set_blocksize(auStack_40[0],extraout_r2_00);
              blkdev_put(auStack_40[0],param_2 | 0x80);
              return iVar1;
            }
            goto LAB_c052401c;
          }
          goto LAB_c05241b6;
        }
        if (param_3 == 0x401070c9) {
          iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x208) + 0x34);
          iVar1 = capable(0x15);
          if (iVar1 == 0) {
            return -1;
          }
          if (iVar6 == 0) {
            return -0x5f;
          }
          if (*(int *)(iVar6 + 4) == 0) {
            return -0x5f;
          }
          puVar5 = *(uint **)(((uint)&uStack_58 & 0xffffe000) + 8);
          puVar2 = (uint *)(param_4 + 0x10);
          puVar3 = puVar2;
          if (param_4 < 0xfffffff0) {
            puVar3 = (uint *)((int)puVar2 + (-1 - (int)puVar5));
          }
          if (param_4 < 0xfffffff0 && puVar2 <= puVar5) {
            puVar5 = (uint *)0x0;
          }
          if (puVar5 != (uint *)0x0) goto LAB_c052417c;
          iVar1 = arm_copy_from_user(auStack_40,param_4,0x10);
          if (iVar1 == 0) {
            if ((auStack_40[3] & 0xfffffffe) == 0) {
              uStack_54 = auStack_40[3];
              uStack_58 = auStack_40[2];
              iVar1 = (**(code **)(iVar6 + 4))
                                (param_1,*(code **)(iVar6 + 4),auStack_40[0],auStack_40[1]);
              return iVar1;
            }
            return -0x5f;
          }
          goto LAB_c052418e;
        }
      }
      else if (param_3 == 0x401070cd) {
        iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x208) + 0x34);
        iVar1 = capable(0x15);
        if (iVar1 == 0) {
          return -1;
        }
        if (iVar6 == 0) {
          return -0x5f;
        }
        if (*(int *)(iVar6 + 0x10) == 0) {
          return -0x5f;
        }
        puVar5 = *(uint **)(((uint)&uStack_58 & 0xffffe000) + 8);
        puVar2 = (uint *)(param_4 + 0x10);
        puVar3 = puVar2;
        if (param_4 < 0xfffffff0) {
          puVar3 = (uint *)((int)puVar2 + (-1 - (int)puVar5));
        }
        if (param_4 < 0xfffffff0 && puVar2 <= puVar5) {
          puVar5 = (uint *)0x0;
        }
        if (puVar5 != (uint *)0x0) goto LAB_c052417c;
        iVar1 = arm_copy_from_user(auStack_40,param_4,0x10);
        if (iVar1 == 0) {
          if (auStack_40[2] == 0) {
            iVar1 = (**(code **)(iVar6 + 0x10))
                              (param_1,*(code **)(iVar6 + 0x10),auStack_40[0],auStack_40[1]);
            return iVar1;
          }
          return -0x5f;
        }
        goto LAB_c052418e;
      }
    }
    else {
      if (param_3 == 0x80041270) {
        iVar1 = put_int(param_4,*(undefined4 *)(param_1 + 0x38));
        return iVar1;
      }
      if (param_3 < 0x80041271) {
        if (param_3 == 0x401870cb) {
          iVar1 = blkdev_pr_preempt(param_1,param_4,0);
          return iVar1;
        }
        if (param_3 == 0x401870cc) {
          iVar1 = blkdev_pr_preempt(param_1,param_4,1);
          return iVar1;
        }
      }
      else {
        if (param_3 == 0x80041272) {
          iVar1 = __put_user_8(param_4,*(int *)(((uint)&uStack_58 & 0xffffe000) + 8) + -1,
                               *(undefined4 *)(*(int *)(param_1 + 8) + 0x30),
                               *(undefined4 *)(*(int *)(param_1 + 8) + 0x34));
          return iVar1;
        }
        if (param_3 == 0xc0481273) {
          return -0x19;
        }
      }
    }
switchD_c0523a7a_caseD_1266:
    pcVar7 = *(code **)(*(int *)(*(int *)(param_1 + 0x48) + 0x208) + 0xc);
    if (pcVar7 != (code *)0x0) {
      iVar1 = (*pcVar7)(param_1,param_2,param_3,param_4);
      return iVar1;
    }
LAB_c0523ad6:
    return -0x19;
  }
  if (param_3 < 0x125d) {
    if (param_3 != 0x301) goto switchD_c0523a7a_caseD_1266;
    iVar1 = *(int *)(param_1 + 0x48);
    if (param_4 != 0) {
      if (*(int *)(*(int *)(iVar1 + 0x208) + 0x28) == 0) {
        return -0x19;
      }
      __memzero(auStack_40,8);
      auStack_40[1] = **(undefined4 **)(param_1 + 0x3c);
      iVar1 = (**(code **)(*(int *)(iVar1 + 0x208) + 0x28))(param_1,auStack_40);
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar4 = *(uint *)(((uint)&uStack_58 & 0xffffe000) + 8);
      if (param_4 < 0xfffffff8 && param_4 + 8 <= uVar4) {
        uVar4 = 0;
      }
      if (uVar4 != 0) {
        return -0xe;
      }
      iVar1 = arm_copy_to_user(param_4,auStack_40,8);
      if (iVar1 == 0) {
        return 0;
      }
      return -0xe;
    }
    goto LAB_c052401c;
  }
  switch(param_3) {
  case 0x125d:
    pcVar7 = *(code **)(*(int *)(*(int *)(param_1 + 0x48) + 0x208) + 0xc);
    if ((pcVar7 != (code *)0x0) &&
       (iVar1 = (*pcVar7)(param_1,param_2,0x125d,param_4),
       iVar1 != -0x203 && (iVar1 != -0x16 && iVar1 != -0x19))) {
      return iVar1;
    }
    iVar1 = capable(0x15);
    if (iVar1 != 0) {
      iVar1 = __get_user_4(param_4,*(int *)(((uint)&uStack_58 & 0xffffe000) + 8) + -1);
      if (iVar1 == 0) {
        set_device_ro(param_1,extraout_r2);
        return 0;
      }
      return -0xe;
    }
    goto LAB_c05241b6;
  case 0x125e:
    iVar1 = bdev_read_only();
    iVar1 = put_int(param_4,iVar1 != 0);
    break;
  case 0x125f:
    iVar1 = blkdev_reread_part();
    break;
  case 0x1260:
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x34);
    if (iVar1 >> 9 < 1) {
      iVar1 = __put_user_4(param_4,*(int *)(((uint)&uStack_58 & 0xffffe000) + 8) + -1,
                           *(uint *)(*(int *)(param_1 + 8) + 0x30) >> 9 | iVar1 << 0x17);
    }
    else {
      iVar1 = -0x1b;
    }
    break;
  case 0x1261:
    iVar1 = capable(0x15);
    if (iVar1 != 0) {
      pcVar7 = *(code **)(*(int *)(*(int *)(param_1 + 0x48) + 0x208) + 0xc);
      if ((pcVar7 == (code *)0x0) ||
         (iVar1 = (*pcVar7)(param_1,param_2,0x1261,param_4),
         iVar1 == -0x203 || (iVar1 == -0x16 || iVar1 == -0x19))) {
        fsync_bdev(param_1);
        invalidate_bdev(param_1);
        return 0;
      }
      return iVar1;
    }
    goto LAB_c05241b6;
  case 0x1262:
  case 0x1264:
    iVar1 = capable(0x15);
    if (iVar1 != 0) {
      iVar1 = blk_get_backing_dev_info(param_1);
      *(uint *)(iVar1 + 8) = (param_4 & 0x7fffff) >> 3;
      return 0;
    }
LAB_c05241b6:
    iVar1 = -0xd;
    break;
  case 0x1263:
  case 0x1265:
    if (param_4 != 0) {
      iVar1 = blk_get_backing_dev_info();
      iVar1 = __put_user_4(param_4,*(int *)(((uint)&uStack_58 & 0xffffe000) + 8) + -1,
                           (*(uint *)(iVar1 + 8) & 0xfffff) << 3);
      return iVar1;
    }
    goto LAB_c052401c;
  default:
    goto switchD_c0523a7a_caseD_1266;
  case 0x1267:
    uVar4 = *(uint *)(*(int *)(*(int *)(param_1 + 0x48) + 0x20c) + 0x308);
    if (0xfffe < uVar4) {
      uVar4 = 0xffff;
    }
    iVar1 = put_ushort(param_4,uVar4 & 0xffff);
    break;
  case 0x1268:
    iVar1 = 0x200;
    iVar6 = *(int *)(*(int *)(param_1 + 0x48) + 0x20c);
    if ((iVar6 != 0) && (iVar1 = *(int *)(iVar6 + 0x314), iVar1 == 0)) {
      iVar1 = 0x200;
    }
    goto LAB_c0523e1a;
  case 0x1269:
    iVar1 = blkpg_ioctl(param_1,param_4);
    break;
  case 0x1274:
  case 0x1275:
  case 0x1276:
    goto LAB_c0523ad6;
  case 0x1277:
    iVar1 = blk_ioctl_discard(param_1,param_2,param_4,0);
    break;
  case 0x1278:
    iVar1 = put_uint(param_4,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x48) + 0x20c) + 0x31c));
    break;
  case 0x1279:
    iVar1 = put_uint(param_4,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x48) + 0x20c) + 800));
    break;
  case 0x127a:
    iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x20c);
    if (*(char *)(iVar1 + 0x33c) == '\0') {
      if (param_1 == *(uint *)(param_1 + 0x34)) {
        iVar1 = *(int *)(iVar1 + 0x318);
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + 0x18);
      }
    }
    else {
      iVar1 = -1;
    }
LAB_c0523e1a:
    iVar1 = put_int(param_4,iVar1);
    break;
  case 0x127b:
    iVar1 = put_uint(param_4,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x48) + 0x20c) + 0x310));
    break;
  case 0x127c:
    iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x20c);
    bVar9 = false;
    if (*(int *)(iVar1 + 0x324) != 0) {
      bVar9 = *(char *)(iVar1 + 0x33f) == '\x01';
    }
    iVar1 = put_uint(param_4,bVar9);
    break;
  case 0x127d:
    iVar1 = blk_ioctl_discard(param_1,param_2,param_4,1);
    break;
  case 0x127e:
    iVar1 = put_ushort(param_4,~(*(uint *)(*(int *)(*(int *)(param_1 + 0x48) + 0x20c) + 0x204) >>
                                0xc) & 1);
    break;
  case 0x127f:
    if ((param_2 & 2) == 0) {
      return -9;
    }
    puVar5 = *(uint **)(((uint)&uStack_58 & 0xffffe000) + 8);
    puVar2 = (uint *)(param_4 + 0x10);
    puVar3 = puVar2;
    if (param_4 < 0xfffffff0) {
      puVar3 = (uint *)((int)puVar2 + (-1 - (int)puVar5));
    }
    if (param_4 < 0xfffffff0 && puVar2 <= puVar5) {
      puVar5 = (uint *)0x0;
    }
    if (puVar5 != (uint *)0x0) goto LAB_c052417c;
    iVar1 = arm_copy_from_user(auStack_40,param_4,0x10);
    if (iVar1 != 0) goto LAB_c052418e;
    uStack_58 = (auStack_40[0] + auStack_40[2]) - 1;
    uStack_48 = auStack_40[0];
    uStack_44 = auStack_40[1];
    uStack_54 = auStack_40[1] + auStack_40[3] + CARRY4(auStack_40[0],auStack_40[2]) + -1 +
                (uint)(auStack_40[0] + auStack_40[2] != 0);
    if (((auStack_40[0] | auStack_40[2]) & 0x1ff) == 0) {
      iVar1 = *(int *)(param_1 + 8);
      bVar9 = *(uint *)(iVar1 + 0x34) <= uStack_54;
      if (uStack_54 == *(uint *)(iVar1 + 0x34)) {
        bVar9 = *(uint *)(iVar1 + 0x30) <= uStack_58;
      }
      uVar4 = (uint)bVar9;
      bVar9 = auStack_40[1] <= uStack_54;
      if (uStack_54 == auStack_40[1]) {
        bVar9 = auStack_40[0] <= uStack_58;
      }
      if (!bVar9) {
        uVar4 = 1;
      }
      if (uVar4 == 0) {
        truncate_inode_pages_range(*(undefined4 *)(iVar1 + 0x20),iVar1,auStack_40[0],auStack_40[1]);
        uStack_58 = auStack_40[2] >> 9 | auStack_40[3] << 0x17;
        uStack_54 = auStack_40[3] >> 9;
        uStack_48 = auStack_40[0];
        uStack_44 = auStack_40[1];
        uStack_50 = 0x24000c0;
        uStack_4c = uVar4;
        iVar1 = blkdev_issue_zeroout
                          (param_1,uStack_58,auStack_40[0] >> 9 | auStack_40[1] << 0x17,
                           auStack_40[1] >> 9);
        return iVar1;
      }
    }
LAB_c052401c:
    iVar1 = -0x16;
  }
  return iVar1;
}
