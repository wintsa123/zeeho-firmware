// 功能：功能未能确认；可见对 gckOS_ReadRegisterEx、gckOS_WriteRegisterEx 的调用。
// 名称：gckHARDWARE_InitializeHardware
// 地址：0xc057f3dc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckHARDWARE_InitializeHardware(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint auStack_14 [2];

  uStack_18 = 0;
  uVar1 = gckOS_ReadRegisterEx
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x24,&uStack_24);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uStack_24 = uStack_24 & 0xffff;
  if (uStack_24 != *(uint *)(param_1 + 0x14)) {
    return 0xfffffff7;
  }
  uVar1 = gckOS_WriteRegisterEx(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0,0x900)
  ;
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = gckOS_ReadRegisterEx
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0,&uStack_20);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = gckOS_WriteRegisterEx
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0,
                     uStack_20 & 0xfffff7ff);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = gckOS_WriteRegisterEx
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x3c,0xffffffff);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = gckOS_WriteRegisterEx(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x3c,0);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = gckOS_GetBaseAddress(*(undefined4 *)(param_1 + 8),&uStack_28);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = gckOS_WriteRegisterEx
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x41c,uStack_28);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = gckOS_WriteRegisterEx
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x418,uStack_28);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = gckOS_WriteRegisterEx
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x428,uStack_28);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = gckOS_WriteRegisterEx
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x420,uStack_28);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = gckOS_WriteRegisterEx
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x424,uStack_28);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = gckOS_ReadRegisterEx
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                     *(int *)(param_1 + 0x7c) + 0x100,&uStack_1c);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = uStack_1c | 1;
  if (*(int *)(param_1 + 0x14) - 0x4301U < 2) {
    uVar1 = uStack_1c | 3;
  }
  uStack_1c = uVar1;
  uVar1 = gckOS_WriteRegisterEx
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                     *(int *)(param_1 + 0x7c) + 0x100);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0x4000) {
    if ((*(int *)(param_1 + 0x14) == 21000) || (*(int *)(param_1 + 0x14) == 0x5222)) {
      uVar1 = gckOS_WriteRegisterEx
                        (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x10c,0x1d90880
                        );
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      iVar2 = *(int *)(param_1 + 0x10);
      goto LAB_c057f528;
    }
  }
  else {
LAB_c057f528:
    if ((iVar2 == 0x1000) &&
       (((*(int *)(param_1 + 0x14) == 0x5039 || (*(int *)(param_1 + 0x14) == 0x5040)) &&
        (uVar1 = gckOS_WriteRegisterEx
                           (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x10c,
                            0x15a0880), (int)uVar1 < 0)))) {
      return uVar1;
    }
  }
  if ((-1 < *(int *)(param_1 + 0x2c) << 0xf) || (*(uint *)(param_1 + 0x14) < 0x5422)) {
    if ((uStack_18 == 0) &&
       (uVar1 = gckOS_ReadRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                           *(int *)(param_1 + 0x7c) + 0x104,&uStack_18), (int)uVar1 < 0)) {
      return uVar1;
    }
    uStack_18 = uStack_18 | 0x8000;
  }
  if ((*(int *)(param_1 + 0x10) == 0x2000) && (*(int *)(param_1 + 0x14) == 0x5108)) {
    uVar1 = gckOS_ReadRegisterEx
                      (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x480,&uStack_1c)
    ;
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uStack_1c = uStack_1c & 0xffffff7f | 8;
    uVar1 = gckOS_WriteRegisterEx(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x480)
    ;
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  }
  uVar1 = gckHARDWARE_SetMMU(param_1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x1c) + 0x18))
  ;
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = *(uint *)(param_1 + 0x10);
  if (((0x3ff < uVar1) && (uVar1 != 0x420)) && (-1 < *(int *)(param_1 + 0x28) << 0x10)) {
    if (uStack_18 == 0) {
      uVar1 = gckOS_ReadRegisterEx
                        (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                         *(int *)(param_1 + 0x7c) + 0x104,&uStack_18);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      uVar1 = *(uint *)(param_1 + 0x10);
    }
    uStack_18 = uStack_18 | 0x10;
  }
  if (uVar1 == 0x880) {
    if (*(int *)(param_1 + 0x14) == 0x5107) {
      uVar1 = gckOS_ReadRegisterEx
                        (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x414,
                         auStack_14);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      auStack_14[0] = auStack_14[0] & 0xffffff00 | 0x10;
      uVar1 = gckOS_WriteRegisterEx
                        (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x414);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      goto LAB_c057f590;
    }
    if (*(char *)(param_1 + 0x68) != '\0') goto LAB_c057f708;
LAB_c057f6d4:
    if (*(int *)(param_1 + 0x14) == 0x5106) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0xc0) = 140000;
    }
LAB_c057f5ba:
    if ((uStack_18 == 0) &&
       (uVar1 = gckOS_ReadRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                           *(int *)(param_1 + 0x7c) + 0x104,&uStack_18), (int)uVar1 < 0)) {
      return uVar1;
    }
  }
  else {
LAB_c057f590:
    if (*(char *)(param_1 + 0x68) != '\0') {
LAB_c057f708:
      uVar1 = gckOS_ReadRegisterEx
                        (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x414,
                         auStack_14);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      auStack_14[0] = auStack_14[0] & 0xffffff00 | (uint)*(byte *)(param_1 + 0x68);
      uVar1 = gckOS_WriteRegisterEx
                        (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x414);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
    }
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar2 == 0x1000) {
      if (*(int *)(param_1 + 0x14) == 0x5035) {
        uVar1 = gckOS_ReadRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x414,
                           &uStack_1c);
        if ((int)uVar1 < 0) {
          return uVar1;
        }
        uStack_1c = uStack_1c | 0x1000;
        uVar1 = gckOS_WriteRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x414);
        if ((int)uVar1 < 0) {
          return uVar1;
        }
        iVar2 = *(int *)(param_1 + 0x10);
        goto LAB_c057f5a4;
      }
      goto LAB_c057f5ba;
    }
LAB_c057f5a4:
    if (iVar2 != 0x4000) {
      if (iVar2 == 0x2000) {
        if (*(int *)(param_1 + 0x14) == 0x5108) goto LAB_c057f7c0;
      }
      else if (iVar2 == 0x880) goto LAB_c057f6d4;
      goto LAB_c057f5ba;
    }
    if (*(int *)(param_1 + 0x14) != 0x5222) goto LAB_c057f5ba;
LAB_c057f7c0:
    if (uStack_18 == 0) {
      uVar1 = gckOS_ReadRegisterEx
                        (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                         *(int *)(param_1 + 0x7c) + 0x104,&uStack_18);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      iVar2 = *(int *)(param_1 + 0x10);
    }
    uStack_18 = uStack_18 | 0x80;
    if (iVar2 == 0x880) goto LAB_c057f6d4;
  }
  uStack_18 = uStack_18 | 0x30000;
  uVar1 = gckOS_WriteRegisterEx
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                     *(int *)(param_1 + 0x7c) + 0x104);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0x2000) {
    if (*(int *)(param_1 + 0x14) == 0x5108) goto LAB_c057f7ea;
  }
  else if (iVar2 == 0x3000) {
    if ((*(int *)(param_1 + 0x14) == 0x5450) && ((*(uint *)(param_1 + 0x70) & 2) != 0))
    goto LAB_c057f7ea;
  }
  else if (iVar2 == 800) {
    if ((*(int *)(param_1 + 0x14) == 0x5007) || (*(int *)(param_1 + 0x14) == 0x5303))
    goto LAB_c057f7ea;
  }
  else if (iVar2 == 0x880) {
    if (*(int *)(param_1 + 0x14) == 0x5106) goto LAB_c057f7ea;
  }
  else if ((iVar2 == 0x400) && (*(int *)(param_1 + 0x14) == 0x4645)) {
LAB_c057f7ea:
    uVar1 = gckOS_WriteRegisterEx
                      (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),8,0x2200);
    return uVar1 & (int)uVar1 >> 0x1f;
  }
  return 0;
}
