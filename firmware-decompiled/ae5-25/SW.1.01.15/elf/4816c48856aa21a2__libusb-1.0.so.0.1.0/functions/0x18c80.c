// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ioctl、__errno_location、FUN_00013230、pthread_mutex_lock、pthread_mutex_unlock，使用字符串 "reap_for_handle"，并访问全局量 LAB_00018d6a，按多分支选择处理路径。
// 名称：FUN_00018c80
// 地址：0x18c80
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00018c80(int param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  int *piVar17;
  void *__dest;
  pthread_mutex_t *ppVar18;
  int iVar19;
  byte *local_2c [2];

  iVar2 = ioctl(*(int *)(param_1 + 0x2c),0x4004550d,local_2c);
  if (iVar2 == -1) {
    piVar11 = __errno_location();
    iVar7 = *piVar11;
    if (iVar7 == 0xb) {
      return 1;
    }
LAB_00018d6a:
    if (iVar7 == 0x13) {
      return 0xfffffffc;
    }
    FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"reap_for_handle",
                 "reap failed error %d errno=%d",iVar2,iVar7);
    return 0xffffffff;
  }
  if (iVar2 < 0) {
    piVar11 = __errno_location();
    iVar7 = *piVar11;
    goto LAB_00018d6a;
  }
  uVar4 = *(undefined4 *)(local_2c[0] + 0x14);
  piVar11 = *(int **)(local_2c[0] + 0x28);
  uVar8 = *(undefined4 *)(local_2c[0] + 4);
  uVar13 = (uint)*local_2c[0];
  FUN_00013230(0,4,"reap_for_handle","urb type=%d status=%d transferred=%d",uVar13,uVar8,uVar4);
  uVar14 = (uint)*(byte *)((int)piVar11 + 0x46);
  if (uVar14 == 1) {
    iVar2 = *piVar11;
    ppVar18 = (pthread_mutex_t *)(piVar11 + 10);
    piVar17 = piVar11 + iVar2 * 3 + 0x1a;
    iVar7 = piVar17[2];
    pthread_mutex_lock(ppVar18);
    if (0 < iVar7) {
      iVar9 = 0;
      puVar6 = (undefined4 *)(piVar11[iVar2 * 3 + 0x1a] + -4);
      do {
        puVar6 = puVar6 + 1;
        iVar9 = iVar9 + 1;
        if (local_2c[0] == (byte *)*puVar6) {
          uVar13 = *(uint *)(local_2c[0] + 4);
          iVar2 = iVar9;
          iVar16 = iVar7;
          FUN_00013230(0,4,"handle_iso_completion","handling completion status %d of iso urb %d/%d",
                       uVar13,iVar9,iVar7);
          iVar19 = *(int *)(local_2c[0] + 0x1c);
          if (iVar19 < 1) goto LAB_0001933a;
          iVar5 = 0;
          pbVar12 = local_2c[0];
          goto LAB_00019108;
        }
      } while (iVar7 != iVar9);
    }
    FUN_00013230(*(undefined4 *)(*(int *)(piVar11[0x10] + 0x24) + 0x1c),1,"handle_iso_completion",
                 "could not locate urb!",uVar13,uVar8,uVar4);
    pthread_mutex_unlock(ppVar18);
    return 0xfffffffb;
  }
  if (uVar14 < 2) {
    iVar7 = *piVar11;
    pthread_mutex_lock((pthread_mutex_t *)(piVar11 + 10));
    uVar3 = *(undefined4 *)(local_2c[0] + 4);
    FUN_00013230(0,4,"handle_control_completion","handling completion status %d",uVar3,uVar8,uVar4);
    iVar2 = piVar11[iVar7 * 3 + 0x1b];
    piVar11[7] = piVar11[7] + *(int *)(local_2c[0] + 0x14);
    if (iVar2 == 2) {
      if ((*(int *)(local_2c[0] + 4) + 2U & 0xfffffffd) != 0) {
        FUN_00013230(*(undefined4 *)(*(int *)(piVar11[0x10] + 0x24) + 0x1c),2,
                     "handle_control_completion","cancel: unrecognised urb status %d",
                     *(int *)(local_2c[0] + 4),uVar8,uVar4);
      }
      free((void *)piVar11[iVar7 * 3 + 0x1a]);
      piVar11[iVar7 * 3 + 0x1a] = 0;
      goto LAB_00019558;
    }
    iVar2 = *(int *)(local_2c[0] + 4);
    if (iVar2 < -0x1f) {
      if (-0x55 < iVar2) {
        switch(iVar2) {
        case -0x54:
        case -0x47:
        case -0x46:
        case -0x3f:
        case -0x3e:
          uVar15 = 1;
          FUN_00013230(0,4,"handle_control_completion","low-level bus error occurred",uVar3,uVar8,
                       uVar4);
          break;
        default:
          goto switchD_00018ecc_caseD_ffffffad;
        case -0x4b:
          uVar15 = 6;
          FUN_00013230(0,4,"handle_control_completion","control overflow error",uVar3,uVar8,uVar4);
          break;
        case -0x20:
          uVar15 = 4;
          FUN_00013230(0,4,"handle_control_completion","unsupported control request",uVar3,uVar8,
                       uVar4);
        }
        goto LAB_00018fb6;
      }
      if (iVar2 == -0x6c) {
LAB_000193ba:
        uVar15 = 5;
        FUN_00013230(0,4,"handle_control_completion","device removed",uVar3,uVar8,uVar4);
        goto LAB_00018fb6;
      }
    }
    else {
      if (iVar2 == -2) {
        uVar15 = 3;
        goto LAB_00018fb6;
      }
      uVar15 = 0;
      if (iVar2 == 0) goto LAB_00018fb6;
      if (iVar2 == -0x13) goto LAB_000193ba;
    }
switchD_00018ecc_caseD_ffffffad:
    uVar15 = 1;
    FUN_00013230(*(undefined4 *)(*(int *)(piVar11[0x10] + 0x24) + 0x1c),2,
                 "handle_control_completion","unrecognised urb status %d",iVar2,uVar8,uVar4);
LAB_00018fb6:
    free((void *)piVar11[iVar7 * 3 + 0x1a]);
    piVar11[iVar7 * 3 + 0x1a] = 0;
    pthread_mutex_unlock((pthread_mutex_t *)(piVar11 + 10));
    uVar4 = FUN_000166a8(piVar11,uVar15);
    return uVar4;
  }
  if (2 < uVar14 - 2) {
    FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"reap_for_handle",
                 "unrecognised endpoint type %x",uVar14,uVar8,uVar4);
    return 0xffffff9d;
  }
  iVar7 = *piVar11;
  ppVar18 = (pthread_mutex_t *)(piVar11 + 10);
  iVar16 = ((int)local_2c[0] - piVar11[iVar7 * 3 + 0x1a] >> 2) * -0x45d1745d;
  pthread_mutex_lock(ppVar18);
  iVar9 = piVar11[iVar7 * 3 + 0x1c];
  iVar19 = iVar16 + 1;
  uVar4 = *(undefined4 *)(local_2c[0] + 4);
  iVar2 = iVar19;
  FUN_00013230(0,4,"handle_bulk_completion","handling completion status %d of bulk urb %d/%d",uVar4,
               iVar19,iVar9);
  piVar11[iVar7 * 3 + 0x1d] = piVar11[iVar7 * 3 + 0x1d] + 1;
  if (piVar11[iVar7 * 3 + 0x1b] != 0) {
    iVar16 = *(int *)(local_2c[0] + 4);
    FUN_00013230(0,4,"handle_bulk_completion","abnormal reap: urb status %d",iVar16,iVar2,iVar9);
    iVar19 = *(int *)(local_2c[0] + 0x14);
    if (0 < iVar19) {
      __dest = (void *)(piVar11[0x18] + piVar11[7]);
      FUN_00013230(0,4,"handle_bulk_completion","received %d bytes of surplus data",iVar19,iVar2,
                   iVar9);
      if (__dest != *(void **)(local_2c[0] + 0xc)) {
        iVar19 = (int)*(void **)(local_2c[0] + 0xc) - piVar11[0x18];
        iVar2 = (int)__dest - piVar11[0x18];
        FUN_00013230(0,4,"handle_bulk_completion","moving surplus data from offset %d to offset %d",
                     iVar19,iVar2,iVar9);
        memmove(__dest,*(void **)(local_2c[0] + 0xc),*(size_t *)(local_2c[0] + 0x14));
      }
      piVar11[7] = piVar11[7] + *(int *)(local_2c[0] + 0x14);
      iVar16 = iVar19;
    }
    if (piVar11[iVar7 * 3 + 0x1d] != piVar11[iVar7 * 3 + 0x1c]) goto LAB_00019492;
    FUN_00013230(0,4,"handle_bulk_completion","abnormal reap: last URB handled, reporting",iVar16,
                 iVar2,iVar9);
    if ((piVar11[iVar7 * 3 + 0x1b] != 3) && (piVar11[iVar7 * 3 + 0x1e] == 0)) {
      piVar11[iVar7 * 3 + 0x1e] = 1;
    }
    goto LAB_0001943e;
  }
  iVar10 = *(int *)(local_2c[0] + 4);
  iVar5 = *(int *)(local_2c[0] + 0x14);
  piVar11[7] = piVar11[7] + iVar5;
  if (iVar10 < -0x3d) {
    if (iVar10 < -0x79) {
switchD_00018e2e_caseD_ffffff88:
      FUN_00013230(*(undefined4 *)(*(int *)(piVar11[0x10] + 0x24) + 0x1c),2,"handle_bulk_completion"
                   ,"unrecognised urb status %d",iVar10,iVar2,iVar9);
      piVar11[iVar7 * 3 + 0x1b] = 4;
LAB_0001947a:
      if (piVar11[iVar7 * 3 + 0x1e] == 0) {
        piVar11[iVar7 * 3 + 0x1e] = 1;
      }
      goto LAB_00019482;
    }
    switch(iVar10) {
    case -0x79:
    case -0x68:
switchD_00018e2e_caseD_ffffff87:
      if (iVar16 != piVar11[iVar7 * 3 + 0x1c] + -1) {
        if (*(int *)(local_2c[0] + 0x10) <= iVar5) goto LAB_00019492;
        FUN_00013230(0,4,"handle_bulk_completion","short transfer %d/%d --> complete!",iVar5,
                     *(int *)(local_2c[0] + 0x10),iVar9);
        if (piVar11[iVar7 * 3 + 0x1b] == 0) {
          piVar11[iVar7 * 3 + 0x1b] = 3;
        }
        else if (piVar11[iVar7 * 3 + 0x1b] == 4) goto LAB_0001947a;
        goto LAB_00019482;
      }
      FUN_00013230(0,4,"handle_bulk_completion","last URB in transfer --> complete!",uVar4,iVar2,
                   iVar9);
      break;
    default:
      goto switchD_00018e2e_caseD_ffffff88;
    case -0x6c:
      goto switchD_00018e2e_caseD_ffffff94;
    case -0x54:
    case -0x47:
    case -0x46:
    case -0x3f:
    case -0x3e:
      FUN_00013230(0,4,"handle_bulk_completion","low level error %d",iVar10,iVar2,iVar9);
      piVar11[iVar7 * 3 + 0x1b] = 4;
      goto LAB_0001947a;
    case -0x4b:
      FUN_00013230(0,4,"handle_bulk_completion","overflow, actual_length=%d",iVar5,iVar2,iVar9);
      if (piVar11[iVar7 * 3 + 0x1e] == 0) {
        piVar11[iVar7 * 3 + 0x1e] = 6;
      }
    }
  }
  else {
    if (iVar10 != -0x13) {
      if (iVar10 < -0x12) {
        if (iVar10 == -0x20) {
          FUN_00013230(0,4,"handle_bulk_completion","detected endpoint stall",uVar4,iVar2,iVar9);
          if (piVar11[iVar7 * 3 + 0x1e] == 0) {
            piVar11[iVar7 * 3 + 0x1e] = 4;
          }
          goto LAB_00019482;
        }
      }
      else if ((iVar10 + 2U & 0xfffffffd) == 0) goto switchD_00018e2e_caseD_ffffff87;
      goto switchD_00018e2e_caseD_ffffff88;
    }
switchD_00018e2e_caseD_ffffff94:
    FUN_00013230(0,4,"handle_bulk_completion","device removed",uVar4,iVar2,iVar9);
    piVar11[iVar7 * 3 + 0x1e] = 5;
LAB_00019482:
    if (piVar11[iVar7 * 3 + 0x1d] != piVar11[iVar7 * 3 + 0x1c]) {
      FUN_000177a8(piVar11,iVar19);
LAB_00019492:
      pthread_mutex_unlock(ppVar18);
      return 0;
    }
  }
LAB_0001943e:
  free((void *)piVar11[iVar7 * 3 + 0x1a]);
  piVar11[iVar7 * 3 + 0x1a] = 0;
  pthread_mutex_unlock(ppVar18);
  if (piVar11[iVar7 * 3 + 0x1b] != 2) {
    uVar4 = FUN_000166a8(piVar11,piVar11[iVar7 * 3 + 0x1e]);
    return uVar4;
  }
LAB_0001955c:
  uVar4 = FUN_0001679c(piVar11);
  return uVar4;
LAB_00019108:
  do {
    iVar10 = piVar17[5];
    uVar14 = *(uint *)(pbVar12 + 0x34);
    piVar17[5] = iVar10 + 1;
    piVar11[iVar10 * 3 + 0x1c] = 0;
    if (uVar14 < 0xffffffc3) {
      if (uVar14 < 0xffffff94) {
        if (uVar14 != 0) goto switchD_0001913c_caseD_ffffff95;
      }
      else {
        switch(uVar14) {
        case 0xffffff94:
          goto switchD_0001913c_caseD_ffffff94;
        default:
switchD_0001913c_caseD_ffffff95:
          FUN_00013230(*(undefined4 *)(*(int *)(piVar11[0x10] + 0x24) + 0x1c),2,
                       "handle_iso_completion","unrecognised urb status %d",uVar14,iVar2,iVar16);
          iVar19 = *(int *)(local_2c[0] + 0x1c);
          piVar11[iVar10 * 3 + 0x1c] = 1;
          uVar13 = uVar14;
          break;
        case 0xffffff98:
          break;
        case 0xffffffac:
        case 0xffffffb9:
        case 0xffffffba:
        case 0xffffffc1:
        case 0xffffffc2:
          goto switchD_0001913c_caseD_ffffffac;
        case 0xffffffb5:
          FUN_00013230(0,4,"handle_iso_completion","overflow error",uVar13,iVar2,iVar16);
          iVar19 = *(int *)(local_2c[0] + 0x1c);
          piVar11[iVar10 * 3 + 0x1c] = 6;
        }
      }
    }
    else {
      switch(uVar14) {
      case 0xffffffe0:
        FUN_00013230(0,4,"handle_iso_completion","detected endpoint stall",uVar13,iVar2,iVar16);
        iVar19 = *(int *)(local_2c[0] + 0x1c);
        piVar11[iVar10 * 3 + 0x1c] = 4;
        break;
      default:
        goto switchD_0001913c_caseD_ffffff95;
      case 0xffffffed:
switchD_0001913c_caseD_ffffff94:
        FUN_00013230(0,4,"handle_iso_completion","device removed",uVar13,iVar2,iVar16);
        iVar19 = *(int *)(local_2c[0] + 0x1c);
        piVar11[iVar10 * 3 + 0x1c] = 5;
        break;
      case 0xffffffee:
switchD_0001913c_caseD_ffffffac:
        FUN_00013230(0,4,"handle_iso_completion","low-level USB error %d",uVar14,iVar2,iVar16);
        iVar19 = *(int *)(local_2c[0] + 0x1c);
        piVar11[iVar10 * 3 + 0x1c] = 1;
        uVar13 = uVar14;
        break;
      case 0xfffffffe:
        break;
      }
    }
    pbVar1 = pbVar12 + 0x30;
    iVar5 = iVar5 + 1;
    pbVar12 = pbVar12 + 0xc;
    piVar11[iVar10 * 3 + 0x1b] = *(int *)pbVar1;
  } while (iVar5 < iVar19);
LAB_0001933a:
  piVar17[3] = piVar17[3] + 1;
  if (piVar17[1] != 0) {
    uVar4 = *(undefined4 *)(local_2c[0] + 4);
    FUN_00013230(0,4,"handle_iso_completion","CANCEL: urb status %d",uVar4,iVar2,iVar16);
    if (iVar7 != piVar17[3]) goto LAB_00019382;
    FUN_00013230(0,4,"handle_iso_completion","CANCEL: last URB handled, reporting",uVar4,iVar2,
                 iVar16);
    FUN_000186e4(piVar17,piVar17 + 2);
    if (piVar17[1] != 2) {
      pthread_mutex_unlock(ppVar18);
      uVar4 = FUN_000166a8(piVar11,1);
      return uVar4;
    }
LAB_00019558:
    pthread_mutex_unlock((pthread_mutex_t *)(piVar11 + 10));
    goto LAB_0001955c;
  }
  uVar14 = *(uint *)(local_2c[0] + 4);
  uVar4 = 0;
  if (uVar14 != 0xffffff98) {
    if ((int)uVar14 < -0x67) {
      if (uVar14 == 0xffffff94) {
        uVar4 = 5;
        FUN_00013230(0,4,"handle_iso_completion","device removed",uVar13,iVar2,iVar16);
      }
      else {
LAB_00019394:
        uVar4 = 1;
        FUN_00013230(*(undefined4 *)(*(int *)(piVar11[0x10] + 0x24) + 0x1c),2,
                     "handle_iso_completion","unrecognised urb status %d",uVar14,iVar2,iVar16);
        uVar13 = uVar14;
      }
    }
    else {
      uVar4 = 0;
      if ((uVar14 + 2 & 0xfffffffd) != 0) goto LAB_00019394;
    }
  }
  if (iVar7 == iVar9) {
    FUN_00013230(0,4,"handle_iso_completion","last URB in transfer --> complete!",uVar13,iVar2,
                 iVar16);
    FUN_000186e4(piVar17,piVar17 + 2);
    pthread_mutex_unlock(ppVar18);
    uVar4 = FUN_000166a8(piVar11,uVar4);
    return uVar4;
  }
LAB_00019382:
  pthread_mutex_unlock(ppVar18);
  return 0;
}
