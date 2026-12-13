// 功能：功能未能确认；涉及I²C，日志含“Word address Lenth is error!”；写入全局状态 0x20009af5、0x20009af8；另有读取计时值。
// 名称：FUN_0803ca0c
// 地址：0x803ca0c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4
FUN_0803ca0c(uint param_1,undefined4 param_2,uint param_3,undefined1 *param_4,ushort param_5,
            char param_6)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  uint *puVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 local_38;

  if (2 < param_1) {
    return 0xf;
  }
  puVar8 = *(uint **)(&DAT_08059624 + param_1 * 4);
  bVar4 = 1;
LAB_0803cd4a:
  iVar6 = 0x191;
  do {
    iVar3 = FUN_08012400(puVar8,0x601);
    if (iVar3 == 0) {
      if (param_5 == 2) {
        FUN_080123ae(puVar8,0x800);
      }
      FUN_080123d6(puVar8);
      iVar6 = 0x191;
      goto LAB_0803ca5c;
    }
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  uVar9 = 1;
  goto LAB_0803cb0a;
  while (iVar6 = iVar6 + -1, iVar6 != 0) {
LAB_0803ca5c:
    iVar3 = FUN_08012400(puVar8,0x500);
    if (iVar3 != 0) {
      FUN_080123ba(puVar8,param_2,0xfffffffe);
      iVar6 = 0x259;
      goto LAB_0803ca9a;
    }
  }
  FUN_080123f4(puVar8,0x8000);
  uVar9 = 2;
  goto LAB_0803cb0a;
  while (iVar6 = iVar6 + -1, iVar6 != 0) {
LAB_0803ca9a:
    iVar3 = FUN_08012400(puVar8,0x501);
    if (iVar3 != 0) {
      FUN_08012410(puVar8,0x501);
      uVar5 = 0;
      goto LAB_0803cac4;
    }
  }
  FUN_080123e0(puVar8);
  uVar9 = 3;
  goto LAB_0803cb0a;
  while (uVar5 = uVar5 + 1, uVar5 != 0x186a1) {
LAB_0803cac4:
    iVar6 = FUN_08012400(puVar8,0x507);
    if (iVar6 == 1) {
      FUN_080123cc(puVar8);
      local_38 = (undefined1)param_3;
      if (param_6 == '\x01') goto LAB_0803cb68;
      if (param_6 == '\x02') {
        FUN_080123ea(puVar8,param_3 >> 8);
        goto LAB_0803cb9a;
      }
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/HAL/IIC_HAL/i2c_hal.c"
                   ,0x24a,"Word address Lenth is error!");
      uVar9 = 3;
      goto LAB_0803cb0a;
    }
  }
  FUN_080123e0(puVar8);
  uVar9 = 4;
  goto LAB_0803cb0a;
  while (uVar5 = uVar5 + 1, uVar5 < 0x186a1) {
LAB_0803cb9a:
    iVar6 = FUN_08012400(puVar8,0x507);
    if (iVar6 == 1) goto LAB_0803cb68;
  }
  FUN_080123e0(puVar8);
  uVar9 = 4;
  goto LAB_0803cb0a;
LAB_0803cb68:
  FUN_080123ea(puVar8,local_38);
  iVar6 = 0x186a1;
  do {
    iVar3 = FUN_08012400(puVar8,0x502);
    if (iVar3 != 0) {
      FUN_080123d6(puVar8);
      iVar6 = 0x191;
      goto LAB_0803cbce;
    }
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  FUN_080123e0(puVar8);
  uVar9 = 4;
  goto LAB_0803cb0a;
  while (iVar6 = iVar6 + -1, iVar6 != 0) {
LAB_0803cbce:
    iVar3 = FUN_08012400(puVar8,0x500);
    if (iVar3 != 0) {
      FUN_080123ba(puVar8,param_2,1);
      if (param_5 < 3) {
        FUN_080123a2(puVar8,0);
      }
      iVar6 = 0x259;
      goto LAB_0803cc04;
    }
  }
  FUN_080123f4(puVar8,0x8000);
  uVar9 = 2;
  goto LAB_0803cb0a;
  while (iVar6 = iVar6 + -1, iVar6 != 0) {
LAB_0803cc04:
    iVar3 = FUN_08012400(puVar8,0x501);
    if (iVar3 != 0) {
      FUN_08012410(puVar8,0x501);
      if (param_5 == 1) {
        FUN_080123e0(puVar8);
      }
      iVar6 = FUN_0803e584();
      puVar10 = param_4;
      uVar7 = param_5;
      goto LAB_0803cca4;
    }
  }
  FUN_080123e0(puVar8);
  uVar9 = 3;
LAB_0803cb0a:
  if (param_1 < 2) {
    if (DAT_20009af8 < 10) {
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/HAL/IIC_HAL/i2c_hal.c"
                   ,0x2f7,"reInit i2c1");
      FUN_080123f4(puVar8,0x8000);
      FUN_0803b908(1);
      FUN_080123f4(puVar8,0);
      FUN_0803b908(1);
      FUN_0803c6c4();
      DAT_20009af5 = 1;
      DAT_20009af8 = DAT_20009af8 + 1;
    }
  }
  else if (DAT_20009af9 < 10) {
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/HAL/IIC_HAL/i2c_hal.c"
                 ,0x305,"reInit i2c0");
    FUN_080123f4(puVar8,0x8000);
    FUN_0803b908(1);
    FUN_080123f4(puVar8,0);
    FUN_0803b908(1);
    FUN_0803c720();
    DAT_20009af4 = 1;
    DAT_20009af9 = DAT_20009af9 + 1;
  }
  if (2 < bVar4) {
LAB_0803cdf6:
    if (bVar4 == 3) {
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/HAL/IIC_HAL/i2c_hal.c"
                   ,0x329,"I2C addr 0x%X Read ErrorCode: %d",param_2,uVar9);
      return 2;
    }
    return 0;
  }
  bVar4 = bVar4 + 1;
  goto LAB_0803cd4a;
  while( true ) {
    if (uVar7 == 3) {
      iVar3 = 0x186a1;
      while (iVar2 = FUN_08012400(puVar8,0x502), iVar2 == 0) {
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) {
          FUN_080123e0(puVar8);
          uVar9 = 4;
          goto LAB_0803cb0a;
        }
      }
      FUN_080123a2(puVar8,0);
    }
    else if (uVar7 == 2) {
      iVar3 = 0x186a1;
      while (iVar2 = FUN_08012400(puVar8,0x502), iVar2 == 0) {
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) {
          FUN_080123e0(puVar8);
          uVar9 = 4;
          goto LAB_0803cb0a;
        }
      }
      FUN_080123e0(puVar8);
    }
    iVar3 = FUN_08012400(puVar8,0x506);
    puVar11 = puVar10;
    if (iVar3 != 0) {
      uVar1 = FUN_080123ee(puVar8);
      puVar11 = puVar10 + 1;
      *puVar10 = uVar1;
      uVar7 = uVar7 - 1;
    }
    iVar3 = FUN_0803e584();
    puVar10 = puVar11;
    if (500 < (uint)(iVar3 - iVar6)) break;
LAB_0803cca4:
    if (uVar7 == 0) break;
  }
  iVar6 = 0x186a1;
  do {
    if ((*puVar8 & 0x200) == 0) {
      FUN_080123a2(puVar8,0x400);
      FUN_080123ae(puVar8,0);
      if (param_1 < 2) {
        DAT_20009af8 = 0;
      }
      else {
        DAT_20009af9 = 0;
      }
      uVar9 = 0;
      if (bVar4 < 3) {
        return 0;
      }
      goto LAB_0803cdf6;
    }
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  FUN_080123f4(puVar8,0x8000);
  FUN_080123a2(puVar8,0x400);
  FUN_080123ae(puVar8,0);
  uVar9 = 2;
  goto LAB_0803cb0a;
}
