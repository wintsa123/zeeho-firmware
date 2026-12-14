// 功能：sg 字符设备 ioctl 分发：处理 SG_IO、SG_SCSI_IOCTL、SG_GET_VERSION_NUM、SG_SET_TIMEOUT、SG_GET/SET_RESERVED_SIZE、SG_GET_REQUEST_TABLE、SG_GET/SET_PACK_ID 等命令，校验用户缓冲并在需要时调用 scsi_ioctl、sg_scsi_ioctl、sg_new_write/sg_new_read，管理等待队列与自动 PM。
// 名称：sg_ioctl
// 地址：0xc05a6ea4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sg_ioctl(int param_1,uint param_2,uint param_3)

{
  byte bVar1;
  short *psVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined1 extraout_r2;
  undefined1 extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int iVar5;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int *piVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  byte in_Q;
  byte bVar18;
  uint in_cpsr;
  undefined8 uVar19;
  undefined4 uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  int **ppiStack_4c;
  int iStack_44;
  int *piStack_40;
  undefined1 uStack_3c;
  undefined1 auStack_3b [23];

  iVar11 = *(int *)(param_1 + 0x78);
  if ((iVar11 == 0) || (piVar12 = *(int **)(iVar11 + 8), piVar12 == (int *)0x0)) {
    return 0xfffffffa;
  }
  uVar13 = *(uint *)(param_1 + 0x1c) & 3;
  if (0x2289 < param_2) {
    if (param_2 == 0xc0481273) {
      return 0xffffffe7;
    }
    if ((param_2 < 0xc0481274) && ((param_2 == 0x5382 || (param_2 - 0x5385 < 2)))) {
switchD_c05a6ee8_caseD_2205:
      if (piVar12[10] == 0) goto LAB_c05a7542;
      goto LAB_c05a772a;
    }
switchD_c05a6ee8_caseD_2204:
    if (uVar13 != 2) {
      return 0xffffffff;
    }
LAB_c05a7542:
    uVar13 = scsi_ioctl_block_when_processing_errors
                       (*piVar12,param_2,(*(uint *)(param_1 + 0x1c) & 0xfff) >> 0xb);
    if (uVar13 == 0) {
      uVar13 = scsi_ioctl(*piVar12,param_2,param_3);
      return uVar13;
    }
    return uVar13;
  }
  if (param_2 < 0x2201) {
    if (param_2 < 0x1277) {
      if (0x1273 < param_2) {
        return 0xffffffe7;
      }
      if (param_2 == 1) {
        if (piVar12[10] == 0) {
          if (uVar13 == 2) {
LAB_c05a7656:
            uVar13 = sg_scsi_ioctl(*(undefined4 *)(*piVar12 + 4),0,*(undefined4 *)(param_1 + 0x20),
                                   param_3);
            return uVar13;
          }
          uStack_3c = 10;
          uVar13 = *(uint *)(((uint)&uStack_58 & 0xffffe000) + 8);
          if (param_3 + 8 != -1 && param_3 + 9 <= uVar13) {
            uVar13 = 0;
          }
          if (uVar13 == 0) {
            iVar11 = arm_copy_from_user(&uStack_3c,param_3 + 8,1);
            puVar4 = auStack_3b + -iVar11;
            if (iVar11 == 0) {
              if ((*(char *)(**(int **)(*(int *)(param_1 + 0x78) + 8) + 100) != '\x06') &&
                 (iVar11 = blk_verify_command(&uStack_3c,*(uint *)(param_1 + 0x20) & 2), iVar11 != 0
                 )) {
                return 0xffffffff;
              }
              goto LAB_c05a7656;
            }
          }
          else {
            puVar4 = &uStack_3c;
            iVar11 = 1;
          }
          __memzero(puVar4,iVar11);
          goto LAB_c05a76c2;
        }
        goto LAB_c05a772a;
      }
      if (param_2 == 0x1267) {
        uVar13 = *(uint *)(*(int *)(*piVar12 + 4) + 0x308);
        if (0x3ffffe < uVar13) {
          uVar13 = 0x3fffff;
        }
        uVar13 = __put_user_4(param_3,*(int *)(((uint)&uStack_58 & 0xffffe000) + 8) + -1,uVar13 << 9
                             );
        return uVar13;
      }
    }
    goto switchD_c05a6ee8_caseD_2204;
  }
  switch(param_2) {
  case 0x2201:
    uVar13 = __get_user_4(param_3,*(int *)(((uint)&uStack_58 & 0xffffe000) + 8) + -1);
    if (uVar13 == 0) {
      if (extraout_r2_05 < 0) {
        uVar13 = 0xfffffffb;
      }
      else {
        *(int *)(iVar11 + 0x24) = extraout_r2_05;
        *(uint *)(iVar11 + 0x20) =
             (extraout_r2_05 / 100) * 100 + (uint)((extraout_r2_05 % 100) * 100) / 100;
      }
    }
    break;
  case 0x2202:
    uVar13 = *(uint *)(iVar11 + 0x24);
    break;
  case 0x2203:
    if (piVar12[10] == 0) {
      uVar13 = __put_user_4(param_3,*(int *)(((uint)&uStack_58 & 0xffffe000) + 8) + -1,
                            (*(byte *)(*(int *)(*(int *)*piVar12 + 0x4c) + 0x8c) & 0x3f) >> 5);
      return uVar13;
    }
    goto LAB_c05a772a;
  default:
    goto switchD_c05a6ee8_caseD_2204;
  case 0x2205:
  case 0x2284:
    goto switchD_c05a6ee8_caseD_2205;
  case 0x2270:
    uVar13 = (uint)*(byte *)(iVar11 + 0xe4d);
    goto LAB_c05a70c4;
  case 0x2271:
    uVar13 = __get_user_4(param_3,*(int *)(((uint)&uStack_58 & 0xffffe000) + 8) + -1);
    if (uVar13 == 0) {
      *(bool *)(iVar11 + 0xe4d) = extraout_r2_04 != 0;
    }
    break;
  case 0x2272:
    uVar13 = *(uint *)(*(int *)(*piVar12 + 4) + 0x308);
    if (0x3ffffe < uVar13) {
      uVar13 = 0x3fffff;
    }
    iVar5 = *(int *)(iVar11 + 0x30);
    if ((int)(uVar13 * 0x200) <= *(int *)(iVar11 + 0x30)) {
      iVar5 = uVar13 * 0x200;
    }
    uVar13 = __put_user_4(param_3,*(int *)(((uint)&uStack_58 & 0xffffe000) + 8) + -1,iVar5);
    break;
  case 0x2275:
    uVar13 = __get_user_4(param_3,*(int *)(((uint)&uStack_58 & 0xffffe000) + 8) + -1);
    if (uVar13 == 0) {
      if (extraout_r2_03 < 0) {
        uVar13 = 0xffffffea;
      }
      else {
        iVar5 = iVar11 + 0x14;
        uVar10 = *(uint *)(*(int *)(*piVar12 + 4) + 0x308);
        uVar7 = 0x3fffff;
        if (uVar10 < 0x400000) {
          uVar7 = uVar10;
        }
        iVar8 = uVar7 * 0x200;
        if (extraout_r2_03 <= iVar8) {
          iVar8 = extraout_r2_03;
        }
        mutex_lock(iVar5);
        if (*(int *)(iVar11 + 0x30) != iVar8) {
          if (*(short *)(iVar11 + 0xe50) != 0) {
            mutex_unlock(iVar5);
            return 0xfffffff0;
          }
          sg_remove_scat_constprop_0(iVar11 + 0x28);
          sg_build_reserve(iVar11,iVar8);
        }
        mutex_unlock(iVar5);
      }
    }
    break;
  case 0x2276:
    uVar7 = *(uint *)(((uint)&uStack_58 & 0xffffe000) + 8);
    uVar13 = uVar7;
    if (param_3 < 0xffffffe0 && param_3 + 0x20 <= uVar7) {
      uVar13 = 0;
    }
    if (uVar13 != 0) goto LAB_c05a76c2;
    if (piVar12[10] == 0) {
      iVar11 = *(int *)*piVar12;
      __put_user_4(param_3,uVar7 - 1,*(undefined4 *)(iVar11 + 0xa4));
      __put_user_4(param_3 + 4,*(int *)(((uint)&uStack_58 & 0xffffe000) + 8) + -1,
                   *(undefined4 *)(extraout_r3 + 0x48));
      __put_user_4(param_3 + 8,extraout_r1,*(undefined4 *)(extraout_r3_00 + 0x44));
      __put_user_4(param_3 + 0xc,extraout_r1_00,*(undefined4 *)(extraout_r3_01 + 0x50));
      __put_user_4(param_3 + 0x10,extraout_r1_01,*(undefined1 *)(extraout_r3_02 + 100));
      __put_user_2(param_3 + 0x14,extraout_r1_02,*(undefined2 *)(iVar11 + 0xd0));
      __put_user_2(param_3 + 0x16,extraout_r1_03,*(undefined2 *)(extraout_r3_03 + 0x30));
      __put_user_4(param_3 + 0x18,extraout_r1_04,0);
      __put_user_4(param_3 + 0x1c);
      return 0;
    }
    goto LAB_c05a772a;
  case 0x2279:
    uVar13 = 0;
    break;
  case 0x227a:
    uVar13 = __put_user_4(param_3,*(int *)(((uint)&uStack_58 & 0xffffe000) + 8) + -1,
                          (*(byte *)(*(int *)*piVar12 + 0xe8) & 7) >> 2);
    break;
  case 0x227b:
    uVar13 = __get_user_4(param_3,*(int *)(((uint)&uStack_58 & 0xffffe000) + 8) + -1);
    if (uVar13 == 0) {
      *(bool *)(iVar11 + 0xe4c) = extraout_r2_02 != 0;
    }
    break;
  case 0x227c:
    uVar13 = *(uint *)(((uint)&uStack_58 & 0xffffe000) + 8);
    if (param_3 < 0xfffffffc && param_3 + 4 <= uVar13) {
      uVar13 = 0;
    }
    if (uVar13 == 0) {
      disableIRQinterrupts();
      piStack_40 = *(int **)(iVar11 + 0x40);
      while( true ) {
        if ((int *)(iVar11 + 0x40) == piStack_40) {
          __put_user_4(param_3,*(int *)(((uint)&uStack_58 & 0xffffe000) + 8) + -1);
          return 0;
        }
        if (*(short *)((int)piStack_40 + 0xc6) == 0x100) break;
        piStack_40 = (int *)*piStack_40;
      }
      __put_user_4(param_3,*(int *)(((uint)&uStack_58 & 0xffffe000) + 8) + -1,piStack_40[0x12]);
      return 0;
    }
    goto LAB_c05a76c2;
  case 0x227d:
    disableIRQinterrupts();
    piStack_40 = *(int **)(iVar11 + 0x40);
    uVar13 = 0;
    while ((int *)(iVar11 + 0x40) != piStack_40) {
      psVar2 = (short *)((int)piStack_40 + 0xc6);
      piStack_40 = (int *)*piStack_40;
      if (*psVar2 == 0x100) {
        uVar13 = uVar13 + 1;
      }
    }
    goto LAB_c05a70c4;
  case 0x227e:
    uVar13 = __get_user_4(param_3,*(int *)(((uint)&uStack_58 & 0xffffe000) + 8) + -1);
    if (uVar13 == 0) {
      *(undefined1 *)(piVar12 + 0xd) = extraout_r2_00;
    }
    break;
  case 0x227f:
    uVar13 = piVar12[6];
    goto LAB_c05a70c4;
  case 0x2282:
    uVar13 = __put_user_4(param_3,*(int *)(((uint)&uStack_58 & 0xffffe000) + 8) + -1,0x7748);
    break;
  case 0x2283:
    uVar13 = __get_user_4(param_3,*(int *)(((uint)&uStack_58 & 0xffffe000) + 8) + -1);
    if (uVar13 != 0) {
      return uVar13;
    }
    if (extraout_r2_01 < 0xfd) {
      *(byte *)(iVar11 + 0xe4e) = (byte)extraout_r2_01 & ~(byte)(extraout_r2_01 >> 0x1f);
      return 0;
    }
LAB_c05a728c:
    uVar13 = 0xfffffff4;
    break;
  case 0x2285:
    if (piVar12[10] == 0) {
      iVar5 = scsi_block_when_processing_errors(*piVar12);
      if (iVar5 == 0) {
        return 0xfffffffa;
      }
      uVar7 = *(uint *)(((uint)&uStack_58 & 0xffffe000) + 8);
      if (param_3 < 0xffffffc0 && param_3 + 0x40 <= uVar7) {
        uVar7 = 0;
      }
      if (uVar7 != 0) goto LAB_c05a76c2;
      uStack_58 = 1;
      uStack_54 = (uint)(uVar13 != 2);
      ppiStack_4c = &piStack_40;
      uStack_50 = 1;
      uVar13 = sg_new_write(iVar11,param_1,param_3,0x40);
      if ((int)uVar13 < 0) {
        return uVar13;
      }
      disableIRQinterrupts();
      uVar7 = in_cpsr & 0xffffff00;
      bVar18 = (in_cpsr >> 0x1b & 1) != 0;
      if (*(char *)((int)piStack_40 + 199) == '\0') {
        cVar16 = '\x01';
        cVar17 = '\0';
        uVar10 = 0;
        if (piVar12[10] == 0) {
          init_wait_entry(&uStack_3c,0,piStack_40,
                          (uint)(byte)((uVar13 == 0) << 3 | 4U | in_Q) << 0x1b);
          while( true ) {
            cVar15 = '\0';
            cVar14 = '\0';
            uVar19 = prepare_to_wait_event(iVar11 + 0xc,&uStack_3c,1);
            uVar10 = (uint)uVar19;
            bVar1 = cVar14 << 4 | cVar15 << 3 | cVar16 << 2 | cVar17 << 1 | bVar18;
            disableIRQinterrupts();
            uVar13 = uVar7 & 0xffffff00;
            bVar18 = (uVar7 >> 0x1b & 1) != 0;
            if ((*(char *)((int)piStack_40 + 199) != '\0') || (piVar12[10] != 0)) break;
            cVar16 = '\x01';
            cVar17 = '\0';
            if (uVar10 != 0) goto LAB_c05a723e;
            schedule(0,(int)((ulonglong)uVar19 >> 0x20),(uint)bVar1 << 0x1b);
            uVar7 = uVar13;
          }
          finish_wait(iVar11 + 0xc,&uStack_3c);
          uVar10 = 0;
        }
      }
      else {
        uVar10 = 0;
      }
LAB_c05a723e:
      if (piVar12[10] == 0) {
        disableIRQinterrupts();
        if (*(char *)((int)piStack_40 + 199) == '\0') {
          *(undefined1 *)((int)piStack_40 + 0xc5) = 1;
          enableIRQinterrupts();
          return uVar10;
        }
        *(undefined1 *)((int)piStack_40 + 199) = 2;
        enableIRQinterrupts();
        uVar13 = sg_new_read(iVar11,param_3,0x40,piStack_40);
        return uVar13 & (int)uVar13 >> 0x1f;
      }
    }
LAB_c05a772a:
    uVar13 = 0xffffffed;
    break;
  case 0x2286:
    uVar13 = *(uint *)(((uint)&uStack_58 & 0xffffe000) + 8);
    if (param_3 < 0xfffffec0 && param_3 + 0x140 <= uVar13) {
      uVar13 = 0;
    }
    if (uVar13 == 0) {
      pcVar3 = (char *)kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
      if (pcVar3 != (char *)0x0) {
        iStack_44 = (uint)(byte)(((int)pcVar3 < 0) << 4 | 4U | in_Q) << 0x1b;
        disableIRQinterrupts();
        piVar12 = (int *)(iVar11 + 0x40);
        piVar6 = (int *)*piVar12;
        if (piVar12 != piVar6) {
          iVar11 = 0;
          pcVar9 = pcVar3;
          do {
            *pcVar9 = *(char *)((int)piVar6 + 199) + '\x01';
            pcVar9[3] = *(byte *)((int)piVar6 + 0x51) & *(byte *)(piVar6 + 0x15) &
                        *(byte *)((int)piVar6 + 0x56);
            if (*(char *)((int)piVar6 + 199) == '\0') {
              uVar13 = jiffies_to_msecs(0xffff8ad0);
              iVar5 = 0;
              if ((uint)piVar6[0x17] < uVar13) {
                iVar5 = uVar13 - piVar6[0x17];
              }
              *(int *)(pcVar9 + 0xc) = iVar5;
            }
            else {
              *(int *)(pcVar9 + 0xc) = piVar6[0x17];
            }
            iVar11 = iVar11 + 1;
            pcVar9[1] = *(char *)((int)piVar6 + 0xc5);
            pcVar9[2] = *(char *)((int)piVar6 + 0xc6);
            *(int *)(pcVar9 + 4) = piVar6[0x12];
            *(int *)(pcVar9 + 8) = piVar6[0x13];
            piVar6 = (int *)*piVar6;
            pcVar9 = pcVar9 + 0x14;
          } while (iVar11 != 0x10 && piVar6 != piVar12);
        }
        iVar11 = arm_copy_to_user(param_3,pcVar3,0x140,iStack_44);
        if (iVar11 == 0) {
          uVar13 = 0;
        }
        else {
          uVar13 = 0xfffffff2;
        }
        kfree(pcVar3);
        return uVar13;
      }
      goto LAB_c05a728c;
    }
LAB_c05a76c2:
    uVar13 = 0xfffffff2;
    break;
  case 0x2287:
    uVar13 = __get_user_4(param_3,*(int *)(((uint)&uStack_58 & 0xffffe000) + 8) + -1);
    if (uVar13 == 0) {
      *(undefined1 *)(iVar11 + 0xe4f) = extraout_r2;
    }
    break;
  case 0x2288:
    uVar13 = (uint)*(byte *)(iVar11 + 0xe4f);
LAB_c05a70c4:
    uVar13 = __put_user_4(param_3,*(int *)(((uint)&uStack_58 & 0xffffe000) + 8) + -1,uVar13);
    break;
  case 0x2289:
    uVar13 = __put_user_4(param_3,*(int *)(((uint)&uStack_58 & 0xffffe000) + 8) + -1,*piVar12 != 0);
  }
  return uVar13;
}
