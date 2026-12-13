// 功能：功能未能确认；涉及I²C，日志含“Word address Lenth is error!”；引用 0x08059624。
// 名称：FUN_0803c7b0
// 地址：0x803c7b0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4
FUN_0803c7b0(uint param_1,undefined4 param_2,uint param_3,undefined1 *param_4,short param_5,
            char param_6)

{
  int iVar1;
  char cVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar8;
  undefined1 *puVar7;
  undefined1 local_38;

  if (2 < param_1) {
    return 0xf;
  }
  cVar2 = '\0';
  puVar3 = *(uint **)(&DAT_08059624 + param_1 * 4);
LAB_0803c7e2:
  iVar4 = 0x191;
  do {
    iVar1 = FUN_08012400(puVar3,0x601);
    if (iVar1 == 0) {
      FUN_080123d6(puVar3);
      iVar4 = 0x191;
      goto LAB_0803c80e;
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  uVar6 = 1;
  goto LAB_0803c95c;
  while (iVar4 = iVar4 + -1, iVar4 != 0) {
LAB_0803c80e:
    iVar1 = FUN_08012400(puVar3,0x500);
    if (iVar1 != 0) {
      FUN_080123ba(puVar3,param_2,0xfffffffe);
      iVar4 = 0x259;
      goto LAB_0803c84e;
    }
  }
  FUN_080123f4(puVar3,0x8000);
LAB_0803c826:
  FUN_0803b908(5);
  FUN_080123f4(puVar3,0);
  uVar6 = 2;
  goto LAB_0803c962;
  while (iVar4 = iVar4 + -1, iVar4 != 0) {
LAB_0803c84e:
    iVar1 = FUN_08012400(puVar3,0x501);
    if (iVar1 != 0) {
      FUN_08012410(puVar3,0x501);
      uVar5 = 0;
      goto LAB_0803c878;
    }
  }
  FUN_080123e0(puVar3);
  uVar6 = 3;
  goto LAB_0803c95c;
  while (uVar5 = uVar5 + 1, uVar5 != 0x186a1) {
LAB_0803c878:
    iVar4 = FUN_08012400(puVar3,0x507);
    if (iVar4 == 1) {
      local_38 = (undefined1)param_3;
      if (param_6 == '\x01') goto LAB_0803c8c0;
      if (param_6 != '\x02') {
        FUN_080206f0(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/HAL/IIC_HAL/i2c_hal.c"
                     ,0x17b,"Word address Lenth is error!");
        uVar6 = 3;
        goto LAB_0803c95c;
      }
      FUN_080123ea(puVar3,param_3 >> 8);
      goto LAB_0803c8f6;
    }
  }
  FUN_080123e0(puVar3);
  uVar6 = 4;
  goto LAB_0803c95c;
  while (uVar5 = uVar5 + 1, uVar5 < 0x186a1) {
LAB_0803c8f6:
    iVar4 = FUN_08012400(puVar3,0x507);
    if (iVar4 == 1) goto LAB_0803c8c0;
  }
  FUN_080123e0(puVar3);
  uVar6 = 4;
LAB_0803c95c:
  FUN_0803b908(5);
LAB_0803c962:
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/HAL/IIC_HAL/i2c_hal.c"
               ,0x1d0,"before I2C Send ErrorCode: %d,dev_addr: 0x%X",uVar6,param_2);
  cVar2 = cVar2 + '\x01';
  if (cVar2 == '\x03') {
LAB_0803c990:
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/HAL/IIC_HAL/i2c_hal.c"
                 ,0x1d6,"EEPROM Send ErrorCode: %d,dev_addr: 0x%X",uVar6,param_2);
    return 2;
  }
  goto LAB_0803c7e2;
LAB_0803c8c0:
  FUN_080123ea(puVar3,local_38);
  uVar5 = 0;
LAB_0803c8cc:
  iVar4 = FUN_08012400(puVar3,0x507);
  if (iVar4 != 1) goto code_r0x0803c8d8;
  if (param_5 != 0) {
    puVar8 = param_4;
    do {
      puVar7 = puVar8 + 1;
      FUN_080123ea(puVar3,*puVar8);
      while (iVar4 = FUN_08012400(puVar3,0x507), iVar4 != 1) {
        uVar5 = uVar5 + 1;
        if (100000 < uVar5) {
          FUN_080123e0(puVar3);
          uVar6 = 4;
          goto LAB_0803c95c;
        }
      }
      puVar8 = puVar7;
    } while (puVar7 != param_4 + (ushort)(param_5 - 1) + 1);
  }
  FUN_080123e0(puVar3);
  iVar4 = 0x186a1;
  do {
    if ((*puVar3 & 0x200) == 0) {
      if ((byte)(cVar2 + 1U) < 3) {
        return 0;
      }
      if ((byte)(cVar2 + 1U) != 3) {
        return 0;
      }
      uVar6 = 0;
      goto LAB_0803c990;
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_080123f4(puVar3,0x8000);
  goto LAB_0803c826;
code_r0x0803c8d8:
  uVar5 = uVar5 + 1;
  if (uVar5 == 0x186a1) goto code_r0x0803c8de;
  goto LAB_0803c8cc;
code_r0x0803c8de:
  FUN_080123e0(puVar3);
  uVar6 = 4;
  goto LAB_0803c95c;
}
