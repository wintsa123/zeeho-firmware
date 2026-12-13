// 功能：功能未能确认；USB 设备的映射路径（usb_hcd_map_urb_for_dma），调用 hcd_alloc_coherent、warn_slowpath_fmt、warn_slowpath_null。
// 名称：usb_hcd_map_urb_for_dma
// 地址：0xc05c0084
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usb_hcd_map_urb_for_dma(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  code *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;

  if ((*(byte *)(*(int *)(param_2 + 0x2c) + 3) & 3) == 0) {
    if (*(char *)((int)param_1 + 0xd) != '\0') {
      return 0;
    }
    if ((char)param_1[3] == '\0') {
      if (-1 < *(int *)(param_1[0x27] + 0x10) << 0x1e) goto LAB_c05c011e;
      iVar1 = hcd_alloc_coherent(*(undefined4 *)(*(int *)(param_2 + 0x28) + 0x34),param_3,
                                 param_2 + 0x60,param_2 + 0x5c,8,1);
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar2 = *(uint *)(param_2 + 0x3c) | 0x200000;
      *(uint *)(param_2 + 0x3c) = uVar2;
    }
    else {
      iVar1 = *param_1;
      if (iVar1 == 0) {
        puVar8 = &DAT_c0805024;
      }
      else {
        puVar8 = *(undefined4 **)(iVar1 + 0xf0);
        if (puVar8 == (undefined4 *)0x0) {
          puVar8 = &DAT_c0805024;
        }
      }
      iVar1 = (*(code *)puVar8[4])
                        (iVar1,_DAT_c08424f8 +
                               (*(uint *)(param_2 + 0x5c) + 0x40000000 >> 0xc) * 0x20,
                         *(uint *)(param_2 + 0x5c) & 0xfff,8,1,0);
      *(int *)(param_2 + 0x60) = iVar1;
      if ((*param_1 == 0) ||
         (puVar8 = *(undefined4 **)(*param_1 + 0xf0), puVar8 == (undefined4 *)0x0)) {
        puVar8 = &DAT_c0805024;
      }
      if ((code *)puVar8[0xe] == (code *)0x0) {
        uVar2 = (uint)(iVar1 == -1);
      }
      else {
        uVar2 = (*(code *)puVar8[0xe])();
      }
      if (uVar2 != 0) {
        return -0xb;
      }
      uVar2 = *(uint *)(param_2 + 0x3c) | 0x100000;
      *(uint *)(param_2 + 0x3c) = uVar2;
    }
  }
  else {
LAB_c05c011e:
    uVar2 = *(uint *)(param_2 + 0x3c);
  }
  iVar1 = *(int *)(param_2 + 0x54);
  if ((uVar2 & 0x200) == 0) {
    uVar9 = 1;
  }
  else {
    uVar9 = 2;
  }
  if ((iVar1 == 0) || ((int)(uVar2 << 0x1d) < 0)) {
    return 0;
  }
  if ((char)param_1[3] == '\0') {
    if (-1 < *(int *)(param_1[0x27] + 0x10) << 0x1e) {
      return 0;
    }
    iVar1 = hcd_alloc_coherent(*(undefined4 *)(*(int *)(param_2 + 0x28) + 0x34),param_3,
                               param_2 + 0x44,param_2 + 0x40,iVar1,uVar9);
    uVar2 = *(uint *)(param_2 + 0x3c);
    if (iVar1 == 0) {
      *(uint *)(param_2 + 0x3c) = uVar2 | 0x80000;
      return 0;
    }
  }
  else {
    iVar7 = *(int *)(param_2 + 0x50);
    if (iVar7 == 0) {
      puVar5 = *(uint **)(param_2 + 0x48);
      if (puVar5 == (uint *)0x0) {
        uVar4 = *(uint *)(param_2 + 0x40);
        if (uVar4 < 0xff800000 && (_DAT_c0842508 + 0x800000U & 0xff800000) <= uVar4) {
          if (DAT_c0834802 == '\0') {
            iVar1 = -0xb;
            DAT_c0834802 = '\x01';
            warn_slowpath_fmt("drivers/usb/core/hcd.c",0x634,"transfer buffer not dma capable\n");
            uVar2 = *(uint *)(param_2 + 0x3c);
            goto LAB_c05c036a;
          }
        }
        else {
          iVar7 = *param_1;
          puVar8 = &DAT_c0805024;
          if ((iVar7 != 0) && (puVar8 = *(undefined4 **)(iVar7 + 0xf0), puVar8 == (undefined4 *)0x0)
             ) {
            puVar8 = &DAT_c0805024;
          }
          iVar1 = (*(code *)puVar8[4])
                            (iVar7,_DAT_c08424f8 + (uVar4 + 0x40000000 >> 0xc) * 0x20,uVar4 & 0xfff,
                             iVar1,uVar9,0);
          *(int *)(param_2 + 0x44) = iVar1;
          if ((*param_1 == 0) ||
             (puVar8 = *(undefined4 **)(*param_1 + 0xf0), puVar8 == (undefined4 *)0x0)) {
            puVar8 = &DAT_c0805024;
          }
          if ((code *)puVar8[0xe] == (code *)0x0) {
            uVar4 = (uint)(iVar1 == -1);
          }
          else {
            uVar4 = (*(code *)puVar8[0xe])();
          }
          uVar2 = *(uint *)(param_2 + 0x3c);
          if (uVar4 == 0) {
            *(uint *)(param_2 + 0x3c) = uVar2 | 0x10000;
            return 0;
          }
        }
      }
      else {
        iVar7 = *param_1;
        if (iVar7 == 0) {
          puVar8 = &DAT_c0805024;
        }
        else {
          puVar8 = *(undefined4 **)(iVar7 + 0xf0);
          if (puVar8 == (undefined4 *)0x0) {
            puVar8 = &DAT_c0805024;
          }
        }
        iVar1 = (*(code *)puVar8[4])(iVar7,*puVar5 & 0xfffffffc,puVar5[1],iVar1,uVar9,0);
        *(int *)(param_2 + 0x44) = iVar1;
        if (((*param_1 == 0) || (iVar7 = *(int *)(*param_1 + 0xf0), iVar7 == 0)) ||
           (pcVar6 = *(code **)(iVar7 + 0x38), pcVar6 == (code *)0x0)) {
          uVar4 = (uint)(iVar1 == -1);
        }
        else {
          uVar4 = (*pcVar6)();
        }
        uVar2 = *(uint *)(param_2 + 0x3c);
        if (uVar4 == 0) {
          *(uint *)(param_2 + 0x3c) = uVar2 | 0x20000;
          return 0;
        }
      }
      iVar1 = -0xb;
    }
    else {
      if ((*(byte *)(*(int *)(param_2 + 0x2c) + 3) & 3) == 1) {
        warn_slowpath_null("drivers/usb/core/hcd.c",0x615);
        return -0x16;
      }
      iVar1 = *param_1;
      uVar10 = *(undefined4 *)(param_2 + 0x48);
      if (iVar1 == 0) {
        puVar8 = &DAT_c0805024;
      }
      else {
        puVar8 = *(undefined4 **)(iVar1 + 0xf0);
        if (puVar8 == (undefined4 *)0x0) {
          puVar8 = &DAT_c0805024;
        }
      }
      if (0 < iVar7) {
        iVar11 = 0;
        uVar3 = uVar10;
        do {
          iVar11 = iVar11 + 1;
          uVar3 = sg_next(uVar3);
        } while (iVar7 != iVar11);
      }
      iVar1 = (*(code *)puVar8[6])(iVar1,uVar10,iVar7,uVar9,0);
      if (iVar1 < 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)software_udf(2,0xc05c03ec);
        (*pcVar6)();
      }
      if (iVar1 != 0) {
        uVar2 = *(uint *)(param_2 + 0x3c);
        *(int *)(param_2 + 0x4c) = iVar1;
        *(uint *)(param_2 + 0x3c) = uVar2 | 0x40000;
        if (iVar1 == *(int *)(param_2 + 0x50)) {
          return 0;
        }
        *(uint *)(param_2 + 0x3c) = uVar2 | 0x440000;
        return 0;
      }
      *(undefined4 *)(param_2 + 0x4c) = 0;
      if (*(int *)(param_2 + 0x50) == 0) {
        uVar2 = *(uint *)(param_2 + 0x3c);
        iVar1 = -0xb;
      }
      else {
        iVar1 = -0xb;
        uVar2 = *(uint *)(param_2 + 0x3c) | 0x400000;
        *(uint *)(param_2 + 0x3c) = uVar2;
      }
    }
  }
LAB_c05c036a:
  if ((uVar2 & 0x300000) == 0) {
    return iVar1;
  }
  usb_hcd_unmap_urb_for_dma(param_1,param_2);
  return iVar1;
}
