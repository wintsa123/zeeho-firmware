// 功能：功能未能确认；USB 设备的提交路径（usb_hcd_submit_urb），调用 usb_get_urb、usb_hcd_map_urb_for_dma、unmap_urb_for_dma。
// 名称：usb_hcd_submit_urb
// 地址：0xc05c068c
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_hcd_submit_urb(int param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  bool bVar4;
  ushort uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined2 *__src;
  size_t sVar9;
  undefined2 *puVar10;
  undefined *__src_00;
  int iVar11;
  undefined1 uVar12;
  ushort uVar13;
  code *pcVar14;
  undefined1 *puVar15;
  int iVar16;
  byte bVar17;
  int *piVar18;
  uint uVar19;
  char *__dest;
  char *pcVar20;
  char *param0;
  char acStack_8c [104];

  piVar18 = (int *)(param_1 + 8);
  HintPreloadData(piVar18);
  iVar16 = *(int *)(*(int *)(param_1 + 0x28) + 0x34);
  usb_get_urb();
  do {
    ExclusiveAccess(piVar18);
    bVar4 = (bool)hasExclusiveAccess(piVar18);
  } while (!bVar4);
  *piVar18 = *piVar18 + 1;
  piVar6 = (int *)(*(int *)(param_1 + 0x28) + 0x274);
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    bVar4 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar4);
  *piVar6 = *piVar6 + 1;
  iVar11 = *(int *)(param_1 + 0x28);
  if (*(int *)(iVar11 + 0x30) != 0) {
    pcVar14 = *(code **)(*(int *)(iVar16 + 0x9c) + 0x3c);
    if (pcVar14 == (code *)0x0) {
      iVar7 = usb_hcd_map_urb_for_dma(iVar16,param_1,param_2);
    }
    else {
      iVar7 = (*pcVar14)();
    }
    if (iVar7 == 0) {
      iVar7 = (**(code **)(*(int *)(iVar16 + 0x9c) + 0x34))(iVar16,param_1,param_2);
      if (iVar7 == 0) {
        return 0;
      }
      unmap_urb_for_dma(iVar16,param_1);
    }
LAB_c05c07c6:
    iVar11 = *(int *)(param_1 + 0x28);
LAB_c05c07c8:
    HintPreloadData(piVar18);
    *(int *)(param_1 + 0x14) = param_1 + 0x14;
    *(undefined4 *)(param_1 + 4) = 0;
    *(int *)(param_1 + 0x18) = param_1 + 0x14;
    do {
      ExclusiveAccess(piVar18);
      bVar4 = (bool)hasExclusiveAccess(piVar18);
    } while (!bVar4);
    *piVar18 = *piVar18 + -1;
    piVar18 = (int *)(iVar11 + 0x274);
    HintPreloadData(piVar18);
    do {
      ExclusiveAccess(piVar18);
      bVar4 = (bool)hasExclusiveAccess(piVar18);
    } while (!bVar4);
    *piVar18 = *piVar18 + -1;
    if (*(int *)(param_1 + 0xc) != 0) {
      __wake_up(&DAT_c0825204,3,1);
    }
    usb_free_urb(param_1);
    return iVar7;
  }
  bVar17 = *(byte *)(*(int *)(param_1 + 0x2c) + 3);
  if ((bVar17 & 3) == 3) {
    uVar8 = *(uint *)(iVar11 + 0x26c);
    uVar19 = uVar8 & ~((int)uVar8 >> 0x20);
    if ((int)uVar8 < 0) {
      uVar19 = uVar8 + 7;
    }
    disableIRQinterrupts();
    if ((*(int *)(iVar16 + 0x88) == 0) && (((int)uVar19 >> 3) + 1U <= *(uint *)(param_1 + 0x54))) {
      iVar7 = usb_hcd_link_urb_to_ep(iVar16,param_1);
      if (iVar7 == 0) {
        *(int *)(iVar16 + 0x88) = param_1;
        *(int *)(param_1 + 4) = iVar16;
        if (-1 < (int)((uint)*(byte *)(iVar16 + 0xac) << 0x1b)) {
          mod_timer(iVar16 + 0x70,0xffff8ad4,0xffffdf30);
          return 0;
        }
        if (*(int *)(iVar16 + 0xa8) << 0x1c < 0) {
          mod_timer(iVar16 + 0x70,0xffff8ad0);
          return 0;
        }
        return 0;
      }
      iVar11 = *(int *)(param_1 + 0x28);
    }
    else {
      iVar7 = -0x16;
      iVar11 = *(int *)(param_1 + 0x28);
    }
    goto LAB_c05c07c8;
  }
  if ((bVar17 & 3) != 0) {
    iVar7 = -0x16;
    goto LAB_c05c07c8;
  }
  __dest = *(char **)(param_1 + 0x40);
  disableIRQinterrupts();
  iVar7 = usb_hcd_link_urb_to_ep(iVar16,param_1);
  enableIRQinterrupts();
  if (iVar7 != 0) goto LAB_c05c07c6;
  puVar15 = *(undefined1 **)(param_1 + 0x5c);
  *(int *)(param_1 + 4) = iVar16;
  uVar19 = (uint)*(ushort *)(puVar15 + 6);
  __src = (undefined2 *)0x0;
  if (*(uint *)(param_1 + 0x54) < uVar19) goto LAB_c05c0944;
  uVar1 = *(ushort *)(puVar15 + 2);
  uVar3 = *puVar15;
  uVar12 = puVar15[1];
  uVar2 = *(undefined2 *)(puVar15 + 4);
  uVar8 = uVar19;
  if (uVar19 < 0xf) {
    uVar8 = 0xf;
  }
  __src = (undefined2 *)__kmalloc(uVar8,0x24080c0);
  if (__src == (undefined2 *)0x0) {
    uVar19 = 0xfffffff4;
    goto LAB_c05c0868;
  }
  uVar5 = CONCAT11(uVar3,uVar12);
  *(undefined4 *)(param_1 + 0x58) = 0;
  uVar8 = (uint)(short)uVar5;
  puVar10 = __src;
  if (0x800a < uVar5) {
    if (uVar5 == 0x8200) {
      *__src = 0;
      uVar19 = 2;
    }
    else {
      if (uVar5 != 0xa006) goto switchD_c05c07a4_caseD_2;
      uVar19 = (**(code **)(*(int *)(iVar16 + 0x9c) + 0x50))(iVar16,0xa006,uVar1,uVar2,__src,uVar19)
      ;
      usb_hub_adjust_deviceremovable(*(undefined4 *)(iVar16 + 0x34),__src);
      if ((int)uVar19 < 0) goto LAB_c05c0862;
      if (uVar19 == 0) {
        uVar8 = 0xf;
        goto LAB_c05c09f0;
      }
    }
    goto LAB_c05c08ea;
  }
  if (-1 < (int)uVar8) {
    if (uVar5 < 0xc) {
      if (uVar5 == 0) goto LAB_c05c08bc;
      switch(uVar8) {
      case 1:
        if (uVar1 != 1) goto LAB_c05c0944;
        uVar19 = 0;
        *(byte *)(*(int *)(iVar16 + 0x34) + 0xc5) = *(byte *)(*(int *)(iVar16 + 0x34) + 0xc5) & 0xfe
        ;
        break;
      default:
        goto switchD_c05c07a4_caseD_2;
      case 3:
        iVar11 = *(int *)(iVar16 + 0x34);
        bVar17 = *(byte *)(iVar11 + 0xc4) & 1;
        if (uVar1 != 1) {
          bVar17 = 0;
        }
        if (bVar17 == 0) goto LAB_c05c0944;
        uVar19 = 0;
        *(byte *)(iVar11 + 0xc5) = *(byte *)(iVar11 + 0xc5) | 1;
        break;
      case 5:
      case 9:
      case 0xb:
        goto switchD_c05c07a4_caseD_5;
      }
    }
    else if ((uVar8 & 0xfffffffd) == 0x201) {
switchD_c05c07a4_caseD_5:
      uVar19 = 0;
    }
    else {
LAB_c05c08bc:
      uVar19 = (**(code **)(*(int *)(iVar16 + 0x9c) + 0x50))(iVar16,uVar5,uVar1,uVar2,__src,uVar19);
      if ((-1 < (int)uVar19) && (uVar19 != 0)) goto LAB_c05c08ea;
    }
    goto LAB_c05c0862;
  }
  switch(uVar5) {
  case 0x8000:
    uVar8 = 2;
    uVar1 = *(ushort *)(*(int *)(iVar16 + 0x34) + 0xc4);
    *(undefined1 *)((int)__src + 1) = 0;
    if ((~uVar1 & 0x101) == 0) {
      uVar12 = 3;
    }
    else {
      uVar12 = 1;
    }
    *(undefined1 *)__src = uVar12;
    break;
  default:
switchD_c05c07a4_caseD_2:
    if (uVar5 == 0xa300) {
      if (uVar1 == 0) {
        uVar8 = 4;
      }
      else {
        uVar8 = 8;
      }
    }
    else {
      if (uVar5 != 0xa000) goto LAB_c05c08bc;
      uVar8 = 4;
    }
    uVar19 = (**(code **)(*(int *)(iVar16 + 0x9c) + 0x50))(iVar16,uVar5,uVar1,uVar2,__src,uVar19);
    if ((int)uVar19 < 0) goto LAB_c05c0862;
    if (uVar19 != 0) goto LAB_c05c08ea;
    break;
  case 0x8006:
    uVar13 = uVar1 & 0xff00;
    if (uVar13 != 0x300) {
      if (uVar13 < 0x301) {
        if (uVar13 == 0x100) {
          iVar11 = *(int *)(iVar16 + 0x54);
          if (iVar11 == 0x30) {
            puVar10 = (undefined2 *)&DAT_c06f0da8;
LAB_c05c0830:
            if (-1 < (int)((uint)*(byte *)(iVar16 + 0xac) << 0x19)) {
              uVar8 = 0x12;
              break;
            }
          }
          else {
            if (iVar11 < 0x31) {
              if (iVar11 == 0x10) {
                puVar10 = (undefined2 *)&DAT_c06f0dbc;
              }
              else {
                if (iVar11 != 0x20) goto LAB_c05c0944;
                puVar10 = (undefined2 *)&DAT_c06f0dd0;
              }
              goto LAB_c05c0830;
            }
            if (iVar11 == 0x40) {
              puVar10 = (undefined2 *)&DAT_c06f0de4;
              goto LAB_c05c0830;
            }
            if (iVar11 != 0x50) goto LAB_c05c0944;
            if (-1 < (int)((uint)*(byte *)(iVar16 + 0xac) << 0x19)) {
              uVar8 = 0x12;
              puVar10 = (undefined2 *)&DAT_c06f0d94;
              break;
            }
            puVar10 = (undefined2 *)&DAT_c06f0d94;
          }
          uVar8 = *(uint *)(param_1 + 0x54);
          uVar19 = uVar8;
          if (0x11 < uVar8) {
            uVar19 = 0x12;
          }
          *(uint *)(param_1 + 0x58) = uVar19;
          mmiocpy(__dest,puVar10,uVar19);
          if (uVar8 < 7) goto switchD_c05c07a4_caseD_5;
          uVar19 = 0;
          __dest[6] = '\x01';
          goto LAB_c05c0862;
        }
        if (uVar13 == 0x200) {
          uVar19 = *(uint *)(iVar16 + 0x54);
          if (uVar19 == 0x30) {
LAB_c05c0b56:
            __src_00 = &DAT_c06f0df8;
LAB_c05c098a:
            uVar19 = 0x19;
            bVar17 = *(byte *)(*(int *)(iVar16 + 0x34) + 0xc4);
LAB_c05c0998:
            bVar17 = bVar17 & 1;
            if (*(uint *)(param_1 + 0x54) <= uVar19) {
              uVar19 = *(uint *)(param_1 + 0x54);
            }
            if (uVar19 < 8) {
              bVar17 = 0;
            }
            *(uint *)(param_1 + 0x58) = uVar19;
            mmiocpy(__dest,__src_00,uVar19);
            uVar19 = 0;
            if (bVar17 != 0) {
              uVar19 = 0;
              __dest[7] = __dest[7] | 0x20;
            }
            goto LAB_c05c0862;
          }
          if ((int)uVar19 < 0x31) {
            if (uVar19 == 0x10) {
              __src_00 = &DAT_c06f0e14;
              goto LAB_c05c098a;
            }
            if (uVar19 == 0x20) goto LAB_c05c0b56;
          }
          else if ((uVar19 & 0xffffffef) == 0x40) {
            uVar19 = 0x1f;
            __src_00 = &DAT_c06f0e30;
            bVar17 = *(byte *)(*(int *)(iVar16 + 0x34) + 0xc4);
            goto LAB_c05c0998;
          }
        }
      }
      else if (uVar13 == 0xf00) goto LAB_c05c08bc;
LAB_c05c0944:
      uVar19 = 0xffffffe0;
      goto LAB_c05c0862;
    }
    if ((uVar1 & 0xfc) != 0) goto LAB_c05c0944;
    switch(uVar1 & 0xff) {
    case 0:
      if (3 < uVar19) {
        uVar19 = 4;
      }
      mmiocpy(__dest,&DAT_c06f0e50,uVar19);
      goto LAB_c05c0be2;
    case 1:
      param0 = *(char **)(iVar16 + 8);
      break;
    case 2:
      param0 = *(char **)(iVar16 + 0x50);
      break;
    case 3:
      param0 = acStack_8c;
      snprintf(param0,100,"%s %s %s","Linux","4.9.217",(char *)**(undefined4 **)(iVar16 + 0x9c));
      break;
    default:
      uVar19 = 0;
      goto LAB_c05c0be2;
    }
    sVar9 = strlen(param0);
    uVar8 = (sVar9 + 1) * 2;
    if (0xfd < uVar8) {
      uVar8 = 0xfe;
    }
    if (uVar8 <= uVar19) {
      uVar19 = uVar8;
    }
    iVar11 = uVar8 + 0x300;
    if ((uVar19 != 0) && (*__dest = (char)iVar11, uVar19 != 1)) {
      pcVar20 = __dest;
      do {
        pcVar20[1] = (char)((uint)iVar11 >> 8);
        iVar11 = 0;
        if (__dest + (uVar19 - 2) == pcVar20) break;
        pcVar20 = pcVar20 + 2;
        *pcVar20 = *param0;
        param0 = param0 + 1;
      } while (__dest + (uVar19 - (int)pcVar20) != (char *)0x1);
    }
LAB_c05c0be2:
    *(uint *)(param_1 + 0x58) = uVar19;
    uVar19 = 0;
    goto LAB_c05c0862;
  case 0x8008:
    uVar19 = 1;
    *(undefined1 *)__src = 1;
    goto LAB_c05c08ea;
  case 0x800a:
    uVar19 = 1;
    *(undefined1 *)__src = 0;
LAB_c05c08ea:
    uVar8 = *(uint *)(param_1 + 0x54);
    if (uVar19 <= *(uint *)(param_1 + 0x54)) {
      uVar8 = uVar19;
    }
    *(uint *)(param_1 + 0x58) = uVar8;
    uVar19 = 0;
    mmiocpy(__dest,__src,uVar8);
    goto LAB_c05c0862;
  }
LAB_c05c09f0:
  uVar19 = 0;
  if (*(uint *)(param_1 + 0x54) <= uVar8) {
    uVar8 = *(uint *)(param_1 + 0x54);
  }
  *(uint *)(param_1 + 0x58) = uVar8;
  mmiocpy(__dest,puVar10,uVar8);
LAB_c05c0862:
  kfree(__src);
LAB_c05c0868:
  disableIRQinterrupts();
  piVar18 = *(int **)(param_1 + 0x18);
  iVar11 = *(int *)(param_1 + 0x14);
  *(int **)(iVar11 + 4) = piVar18;
  *piVar18 = iVar11;
  *(int *)(param_1 + 0x14) = param_1 + 0x14;
  *(int *)(param_1 + 0x18) = param_1 + 0x14;
  usb_hcd_giveback_urb(iVar16,param_1,uVar19);
  enableIRQinterrupts();
  return 0;
}
