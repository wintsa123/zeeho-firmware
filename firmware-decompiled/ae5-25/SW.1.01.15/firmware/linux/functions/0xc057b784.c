// 功能：识别 GPU 硬件：读取设备 ID/版本寄存器，判定核心型号、特性位、页表类型和命令/事件参数并填充 HAL 能力表。
// 名称：_IdentifyHardware
// 地址：0xc057b784
// 组件：Linux
// 反编译器：Ghidra 12.2

int _IdentifyHardware(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint auStack_2c [2];

  uStack_3c = 0;
  iVar1 = gckOS_ReadRegisterEx(param_1,param_2,0x18,&uStack_40);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (uStack_40 >> 0x18 == 1) {
    *param_3 = 0x500;
    param_3[1] = (uStack_40 & 0xffff) >> 0xc;
  }
  else {
    iVar1 = gckOS_ReadRegisterEx(param_1,param_2,0x20,param_3);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar2 = *param_3;
    if ((uVar2 & 0xff00) == 0x400 && (uVar2 & 0xfffffff7) != 0x420) {
      *param_3 = uVar2 & 0x400;
    }
    iVar1 = gckOS_ReadRegisterEx(param_1,param_2,0x24,param_3 + 1);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (*param_3 == 0x2000) {
      if ((param_3[1] & 0xffff0000) == 0xffff0000) {
        param_3[1] = param_3[1] & 0xffff;
        *param_3 = 0x3000;
        param_3[0x18] = param_3[0x18] | 2;
      }
    }
    else if ((*param_3 == 0x300) && (param_3[1] == 0x2201)) {
      iVar1 = gckOS_ReadRegisterEx(param_1,param_2,0x28,&uStack_30);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = gckOS_ReadRegisterEx(param_1,param_2,0x2c,auStack_2c);
      if (iVar1 < 0) {
        return iVar1;
      }
      if ((uStack_30 == 0x20080814) && (auStack_2c[0] == 0x12051100)) {
        param_3[1] = 0x1051;
      }
    }
    iVar1 = gckOS_ReadRegisterEx(param_1,param_2,0xa8,param_3 + 0x17);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  iVar1 = gckOS_ReadRegisterEx(param_1,param_2,0x1c,param_3 + 2);
  if (iVar1 < 0) {
    return iVar1;
  }
  uVar2 = *param_3;
  if (uVar2 == 0x500) {
    if (1 < param_3[1]) goto LAB_c057baa8;
LAB_c057b7e8:
    param_3[3] = 0;
    uVar4 = 0;
    param_3[4] = 0;
    param_3[5] = 0;
    param_3[6] = 0;
    param_3[7] = 0;
    param_3[8] = 0;
    param_3[9] = 0;
LAB_c057b7fa:
    param_3[0x15] = 0;
  }
  else {
    if ((uVar2 == 0x300) && (param_3[1] < 0x2000)) goto LAB_c057b7e8;
LAB_c057baa8:
    iVar1 = gckOS_ReadRegisterEx(param_1,param_2,0x34,param_3 + 3);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar2 = param_3[3];
    if ((uVar2 & 0x200000) == 0) {
      param_3[4] = 0;
      param_3[5] = 0;
      param_3[6] = 0;
      param_3[7] = 0;
      param_3[8] = 0;
      param_3[9] = 0;
      uVar4 = 0;
LAB_c057bad2:
      if ((uVar2 & 0x8000000) != 0) {
        uVar2 = *param_3;
        param_3[0x15] = 1;
        goto LAB_c057b7fe;
      }
      uVar2 = *param_3;
      goto LAB_c057b7fa;
    }
    iVar1 = gckOS_ReadRegisterEx(param_1,param_2,0x74,param_3 + 4);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = gckOS_ReadRegisterEx(param_1,param_2,0x84,param_3 + 5);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = gckOS_ReadRegisterEx(param_1,param_2,0x88,param_3 + 6);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = gckOS_ReadRegisterEx(param_1,param_2,0x94,param_3 + 7);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = gckOS_ReadRegisterEx(param_1,param_2,0xa0,param_3 + 8);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = gckOS_ReadRegisterEx(param_1,param_2,0xdc,param_3 + 9);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((param_3[6] & 0x4000100) == 0) {
      uVar2 = param_3[3];
      uVar4 = uVar2 & 0x200000;
      goto LAB_c057bad2;
    }
    param_3[0x15] = 2;
    uVar2 = *param_3;
    uVar4 = param_3[3] & 0x200000;
  }
LAB_c057b7fe:
  if (uVar2 == 0x1000) {
    uVar3 = param_3[1];
    if (uVar3 - 0x5035 < 3 || (uVar3 == 0x5039 || 0x503f < uVar3)) goto LAB_c057bb0a;
  }
  else if (uVar2 == 0x800) {
    if (param_3[1] == 0x4612) goto LAB_c057bb0a;
  }
  else if (uVar2 == 0x600) {
    if (17999 < param_3[1]) goto LAB_c057bb0a;
  }
  else if (uVar2 == 0x860) {
    if (param_3[1] == 0x4647) {
LAB_c057bb0a:
      param_3[0x15] = 1;
    }
  }
  else if ((uVar2 == 0x400) && (0x4632 < param_3[1])) goto LAB_c057bb0a;
  if (uVar4 == 0) {
    param_3[0x10] = 1;
    uStack_34 = 0;
    uVar4 = 0;
    uVar3 = 0;
    uVar5 = 0;
    uVar6 = 0;
    uVar9 = 0;
    uVar8 = 0;
    uVar11 = 0;
    uVar12 = 0;
LAB_c057b842:
    if (uVar2 < 0x1000) {
      uVar7 = 1;
      goto LAB_c057b920;
    }
    param_3[10] = 4;
    if (uVar8 != 0) goto LAB_c057bc80;
    param_3[0xf] = 0x200;
    if (uVar6 != 0) goto LAB_c057bcba;
LAB_c057b864:
    uVar6 = 0x100;
LAB_c057b868:
    param_3[0xc] = uVar6;
    if (uVar11 == 0) {
      if (uVar2 < 0x1000) {
LAB_c057b95c:
        uVar11 = 1;
      }
      else {
        uVar11 = 2;
      }
    }
  }
  else {
    iVar1 = gckOS_ReadRegisterEx(param_1,param_2,0x48,&uStack_38);
    uVar2 = uStack_38;
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = gckOS_ReadRegisterEx(param_1,param_2,0x80,&uStack_34);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = gckOS_ReadRegisterEx(param_1,param_2,0x8c,&uStack_30);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = gckOS_ReadRegisterEx(param_1,param_2,0x9c,auStack_2c);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar3 = (uStack_30 & 0x1ff) >> 4;
    uVar7 = (auStack_2c[0] & 0x1ffff) >> 0xc;
    uVar6 = (uVar2 & 0xfff) >> 8;
    uVar9 = uStack_34 & 0xff;
    uVar11 = (uVar2 & 0x1ffffff) >> 0x14;
    uVar4 = (uVar2 & 0x1ffff) >> 0xc;
    uVar8 = uVar2 >> 0x1c;
    uVar12 = (uStack_34 & 0xffff) >> 8;
    uStack_34 = uStack_34 >> 0x10;
    uVar5 = (uVar2 & 0xff) >> 4;
    uVar10 = (uVar2 & 0xfffffff) >> 0x19;
    if ((auStack_2c[0] & 0x1f000) == 0) {
      uVar2 = *param_3;
      if (uVar10 == 0) {
        uVar10 = 1;
      }
      param_3[0x10] = uVar10;
      uVar7 = uStack_38 & 0xf;
      if (uVar7 == 0) goto LAB_c057b842;
    }
    else {
      if (uVar10 == 0) {
        uVar10 = 1;
      }
      param_3[0x10] = uVar10;
      uVar2 = *param_3;
    }
LAB_c057b920:
    param_3[10] = uVar7;
    if (uVar8 == 0) {
      if (uVar2 == 0x400) {
        if (param_3[1] < 0x4000) {
          uVar8 = 0x200;
        }
        else if (param_3[1] < 0x4200) {
          uVar8 = 0x100;
        }
        else {
          uVar8 = 0x80;
        }
        goto LAB_c057bc86;
      }
      if (uVar2 != 0x530) {
        param_3[0xf] = 0x200;
        if (uVar6 != 0) goto LAB_c057bcba;
        goto LAB_c057bc9a;
      }
      if (param_3[1] < 0x4200) {
        uVar8 = 0x200;
      }
      else {
        uVar8 = 0x80;
      }
      param_3[0xf] = uVar8;
      if (uVar6 == 0) {
        uVar6 = 0x80;
        goto LAB_c057b954;
      }
LAB_c057bcba:
      uVar6 = 1 << uVar6;
      goto LAB_c057b868;
    }
LAB_c057bc80:
    uVar8 = 1 << uVar8;
LAB_c057bc86:
    param_3[0xf] = uVar8;
    if (uVar6 != 0) goto LAB_c057bcba;
    if (uVar2 != 0x400) {
LAB_c057bc9a:
      if (uVar2 != 0x500 && uVar2 != 0x530) goto LAB_c057b864;
      uVar6 = 0x80;
      goto LAB_c057b868;
    }
    uVar6 = 0x40;
LAB_c057b954:
    param_3[0xc] = uVar6;
    if (uVar11 == 0) goto LAB_c057b95c;
  }
  param_3[0xd] = uVar11;
  if (uVar4 == 0) {
    uVar4 = 8;
  }
  param_3[0xe] = uVar4;
  if (uVar5 == 0) {
    if (uVar2 != 0x400) {
      uVar5 = 0x40;
      goto LAB_c057b978;
    }
    param_3[0xb] = 0x20;
    if (uVar12 != 0) goto LAB_c057b980;
    param_3[0x11] = 0x100;
    goto LAB_c057bd42;
  }
  uVar5 = 1 << uVar5;
LAB_c057b978:
  param_3[0xb] = uVar5;
  if (uVar12 == 0) {
LAB_c057b99c:
    param_3[0x11] = 0x100;
    if (uVar2 == 0x2000) {
      if (param_3[1] != 0x5108) goto LAB_c057bd42;
    }
    else if (uVar2 != 0x880) {
LAB_c057bd42:
      if (-1 < (int)(param_3[6] << 0x1c)) goto LAB_c057b9b8;
    }
LAB_c057b9b2:
    param_3[0x11] = 0x200;
  }
  else {
LAB_c057b980:
    if (uVar12 == 1) {
      param_3[0x11] = 0x400;
    }
    else {
      if (uVar12 != 2) {
        if (uVar12 != 0xff) goto LAB_c057b99c;
        goto LAB_c057b9b2;
      }
      param_3[0x11] = 0x800;
    }
  }
LAB_c057b9b8:
  param_3[0x13] = uVar9;
  if (uStack_34 == 0) {
    uStack_34 = 0xa8;
  }
  param_3[0x12] = uStack_34;
  if (uVar3 == 0) {
    if (-1 < (int)(param_3[4] << 8)) {
      uVar3 = 8;
      goto LAB_c057b9d4;
    }
    uVar3 = 0xc;
    param_3[0x14] = 0xc;
  }
  else {
LAB_c057b9d4:
    param_3[0x14] = uVar3;
  }
  if (uVar2 == 0x5000) {
    if (param_3[1] == 0x5434) goto LAB_c057bc12;
  }
  else if (uVar2 == 0x4000) {
    uVar4 = param_3[1];
    if (((uVar4 == 0x5222) || (uVar4 == 21000)) || (uVar4 == 0x5245)) goto LAB_c057bc12;
  }
  else {
    if (uVar2 != 0x3000) {
      if (uVar2 == 0x2200) {
        if (param_3[1] == 0x5244) goto LAB_c057bc12;
      }
      else {
        if (uVar2 != 0x1500) {
          if ((uVar2 & 0xfffffeff) == 0x2000) {
            if (param_3[1] == 0x5108) {
LAB_c057bc12:
              param_3[0x14] = uVar3 - 1;
            }
          }
          else if (uVar2 == 0x880) {
            if (1 < param_3[1] - 0x5106) goto LAB_c057ba02;
            goto LAB_c057bc12;
          }
          goto LAB_c057bc16;
        }
        if (param_3[1] == 0x5246) goto LAB_c057bc12;
      }
LAB_c057ba02:
      param_3[0x16] = 0;
      goto LAB_c057ba06;
    }
    if (param_3[1] == 0x5435) goto LAB_c057bc12;
  }
LAB_c057bc16:
  param_3[0x16] = 0;
  if (uVar2 == 800) {
    iVar1 = gckOS_ReadRegisterEx(param_1,param_2,0x2c,auStack_2c);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar2 = param_3[1];
    if (auStack_2c[0] != 0x2062400) {
      if (uVar2 != 0x5220 && uVar2 != 0x5007) goto LAB_c057ba06;
      uVar4 = param_3[0x16];
      if (uVar2 == 0x5220) {
        uVar4 = uVar4 | 8;
      }
      else if (uVar2 == 0x5007) {
        uVar4 = uVar4 | 0xc;
      }
      param_3[0x16] = uVar4;
    }
    if (uVar2 == 0x5007) {
      param_3[0x16] = param_3[0x16] | 0x300;
    }
  }
LAB_c057ba06:
  iVar1 = gckOS_ReadRegisterEx(param_1,param_2,0x470,&uStack_3c);
  if ((-1 < iVar1) && (iVar1 = 0, (uStack_3c & 0x10000) != 0)) {
    iVar1 = 0;
    param_3[0x18] = param_3[0x18] | 1;
  }
  return iVar1;
}
