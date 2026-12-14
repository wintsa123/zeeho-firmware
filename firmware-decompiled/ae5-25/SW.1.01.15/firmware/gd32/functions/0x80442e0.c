// 功能：根据充电阶段和外部输入协调电源输出，状态变化时更新充电状态日志。充电标志置位或运行阶段为 9 时启用逻辑输出 0x13。
// 名称：FUN_080442e0
// 地址：0x80442e0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080442e0(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  bool bVar10;

  iVar1 = FUN_0801bb1c();
  if (iVar1 == 1) {
    iVar1 = FUN_08021584();
    if (iVar1 != 0x13) {
      FUN_08020e20(0x24);
      _DAT_2000e6f4 = FUN_0803e584();
      FUN_0803f9bc(3,1);
    }
  }
  else if ((iVar1 == 2) && (iVar1 = FUN_08021584(), iVar1 == 0x13)) {
    FUN_08020e20(0x26);
    FUN_0803f9bc(3,0);
  }
  if ((((_DAT_2000e6f4 != 0) && ((param_1 & 0xf7) != 1)) && (param_1 != 0x13)) &&
     (iVar1 = FUN_0803e584(), 300000 < (uint)(iVar1 - _DAT_2000e6f4))) {
    FUN_0803f9bc(3,0);
  }
  iVar1 = FUN_0803c0d8(0x1c);
  if (((iVar1 == 0) || (iVar1 = FUN_0801b9b4(), iVar1 == 1)) || (iVar1 = FUN_0801bae4(), iVar1 == 1)
     ) {
    FUN_0803f9dc(5,1);
  }
  else if (((param_1 & 0xf7) != 1) && (param_1 != 0x13)) {
    FUN_0803f9dc(5,0);
  }
  iVar1 = FUN_0803c0d8(0x14);
  if (iVar1 == 0) {
    FUN_0803f9dc(6,1);
  }
  else {
    FUN_0803f9dc(6,0);
  }
  FUN_0803f9dc(7,DAT_2000e605);
  iVar1 = FUN_0803c2c8();
  if (iVar1 == 1) {
    iVar1 = FUN_0801b9b4();
    if ((iVar1 == 1) || (iVar1 = FUN_08048f84(), iVar1 == 1)) {
      FUN_0803bfb4(0x11,1);
LAB_080444c4:
      if (param_1 == 0x10) goto LAB_080444ae;
      bVar10 = true;
    }
    else {
      if (((param_1 != 0x10) || (DAT_2000e606 != '\0')) || (iVar1 = FUN_0803fa84(), iVar1 != 1)) {
        FUN_0803bfb4(0x11,1);
        goto LAB_080444c4;
      }
      FUN_0803bfb4(0x11,0);
LAB_080444ae:
      bVar10 = DAT_2000e605 == '\x01';
    }
    FUN_0803bfb4(0x12,bVar10);
    FUN_0801c280(1);
  }
  else {
    if (param_1 == 5) {
      if (_DAT_2000e55c == 0) {
        bVar10 = true;
      }
      else {
        iVar1 = FUN_0803e584();
        bVar10 = (uint)(iVar1 - _DAT_2000e55c) < 0x927c1;
      }
      FUN_0803bfb4(0x11,bVar10);
      FUN_0803bfb4(0x12,DAT_2000e605 == '\x01');
    }
    else {
      FUN_0803bfb4(0x11,1);
      FUN_0803bfb4(0x12,1);
    }
    FUN_0801c280(0);
  }
  iVar2 = FUN_0801eb40();
  uVar9 = _DAT_2000e62e;
  iVar1 = _DAT_2000e544;
  if (DAT_2000e550 != '\x01') {
    FUN_0803bfb4(0x10,0);
    FUN_0801ea4c(0);
    DAT_200005a2 = '\x01';
    DAT_2000e687 = '\0';
    cVar7 = '\x06';
    goto LAB_080443dc;
  }
  if (DAT_2000e630 == '\x01') {
    uVar8 = FUN_0801b5a8();
  }
  else {
    uVar8 = 0xffffffff;
    iVar1 = -1;
    uVar9 = 0xffff;
  }
  iVar3 = entry_0801b5b8();
  iVar4 = FUN_0801b5d0();
  iVar5 = entry_0801b5dc();
  if (iVar3 == 0) {
LAB_080443ca:
    FUN_0801ea4c(0);
    uVar8 = 0;
    cVar7 = '\x05';
  }
  else {
    FUN_0801ea1c(0);
    FUN_0801e9b8(iVar3);
    FUN_0801e9a8(iVar5);
    FUN_0801e9c8(uVar8);
    FUN_0801e9e4((int)(short)iVar1);
    FUN_0801e9f8(uVar9);
    iVar6 = FUN_08023968();
    if (iVar6 == 0) {
      FUN_0801e9d4(0xb);
    }
    else {
      FUN_08023968();
      FUN_0801e9d4();
    }
    if (iVar3 == 1) {
      if (DAT_200005a2 == '\x01') {
        FUN_0801ea4c(1);
        uVar8 = 1;
        if ((DAT_2000e687 == '\0') && ((iVar2 == 0 || (iVar2 == 0x55)))) {
          if (iVar1 != -1) {
            if (iVar1 < 1) {
              DAT_2000e6de = '\0';
            }
            else {
              iVar1 = FUN_0801eb2c();
              if (iVar1 == 1) {
                if (DAT_2000e6de != '\0') goto LAB_08044634;
                _DAT_2000e6e0 = FUN_0803e584();
                DAT_2000e6de = '\x01';
              }
              else {
                DAT_2000e6de = '\0';
                _DAT_2000e6e0 = FUN_0803e584();
LAB_08044634:
                if (DAT_2000e6de != '\x01') goto LAB_080445a2;
              }
              iVar1 = FUN_0803e584();
              if ((9000 < (uint)(iVar1 - _DAT_2000e6e0)) && ((iVar4 != 1 || (iVar5 != 7)))) {
                DAT_200005a2 = '\0';
              }
            }
          }
LAB_080445a2:
          FUN_0801ea2c(0);
          FUN_0801ea3c(0);
          cVar7 = '\x01';
        }
        else {
          DAT_2000e687 = '\x01';
          FUN_0801ea2c(1);
          FUN_0801ea3c(1);
          cVar7 = '\x02';
        }
      }
      else {
        FUN_0801ea4c(0);
        uVar8 = 0;
        cVar7 = '\x03';
      }
    }
    else {
      if (1 < (iVar3 - 2U & 0xff)) goto LAB_080443ca;
      FUN_0801ea4c(1);
      FUN_0801ea2c(1);
      FUN_0801ea3c(1);
      cVar7 = '\x04';
      uVar8 = 1;
    }
  }
  FUN_0803bfb4(0x10,uVar8);
LAB_080443dc:
  if (DAT_2000e686 != cVar7) {
    DAT_2000e686 = cVar7;
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x1dde,"chargState=%d",cVar7);
  }
  if ((DAT_2000e550 == '\x01') || (iVar1 = FUN_08021584(), iVar1 == 9)) {
    FUN_0803bfb4(0x13,1);
  }
  else {
    FUN_0803bfb4(0x13,0);
  }
  return;
}
