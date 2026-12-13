// 功能：功能未能确认；涉及车辆状态管理，日志含“1findCar=%d”；写入全局状态 0x2000e605、0x2000e604。
// 名称：FUN_080471e4
// 地址：0x80471e4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_080471e4(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;

  if (param_1 == 1) {
    if (DAT_2000e6b0 != 0) {
      FUN_0803bfb4(0xd,0);
      DAT_2000e605 = 0;
    }
    DAT_2000e604 = 0;
    DAT_2000e680 = 0;
    DAT_2000e681 = 0;
    DAT_2000e6b0 = 0;
    return 0;
  }
  uVar1 = FUN_0802ffb4();
  uVar2 = FUN_0801baac();
  if (DAT_2000e6b0 == 0) {
    if (DAT_2000e6b1 == uVar2) {
      uVar2 = 0;
      uVar4 = 0;
      goto LAB_08047296;
    }
    DAT_2000e6b0 = (byte)uVar2;
    DAT_2000e6b1 = DAT_2000e6b0;
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0xfc3,"1findCar=%d",uVar2);
  }
  uVar2 = uVar1;
  if (DAT_2000e6b0 < 4) {
    if (DAT_2000e6b0 == 0) {
      uVar2 = 0;
      uVar4 = 0;
    }
    else if (uVar1 == 0) {
      DAT_2000e680 = 0;
      DAT_2000e681 = '\0';
      DAT_2000e604 = DAT_2000e6b0 + 10;
      cVar3 = DAT_2000e6b0 + 10;
      DAT_2000e605 = 1;
      DAT_2000e6b0 = DAT_2000e604;
      FUN_080206f0(3,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0xfd2,"2findCar:%d",cVar3);
      uVar4 = uVar1;
    }
    else {
      uVar2 = 0;
      uVar4 = 0;
    }
  }
  else if ((byte)(DAT_2000e6b0 - 0xb) < 3) {
    FUN_080215a4();
    if (uVar1 == 1) {
      if (DAT_2000e6b0 == 0xd) {
        if (DAT_2000e681 == '\0') {
          DAT_2000e681 = '\x01';
          DAT_2000e680 = DAT_2000e680 + 1;
          FUN_080308ac(9,10);
        }
      }
      else if (DAT_2000e6b0 == 0xb) {
        if (DAT_2000e681 == '\0') {
          DAT_2000e681 = '\x01';
          DAT_2000e680 = DAT_2000e680 + 1;
        }
        DAT_2000e632 = 1;
        FUN_0803bfb4(0xd);
      }
      else if (DAT_2000e681 == '\0') {
        DAT_2000e681 = '\x01';
        DAT_2000e680 = DAT_2000e680 + 1;
      }
    }
    else {
      DAT_2000e632 = 0;
      FUN_0803bfb4(0xd);
      if (DAT_2000e680 >= 5) {
        DAT_2000e604 = 0;
        DAT_2000e6b0 = 0;
        DAT_2000e605 = 0;
      }
      uVar2 = (uint)(DAT_2000e680 < 5);
      DAT_2000e681 = '\0';
    }
    uVar4 = 0;
    if (DAT_2000e680 != 0) {
      uVar4 = uVar1;
    }
  }
  else {
    uVar2 = 0;
    uVar4 = 0;
  }
LAB_08047296:
  FUN_0801c5b4(uVar4);
  FUN_0801c530(uVar4);
  FUN_0804717c(0,uVar4);
  FUN_0804717c(1,uVar4);
  FUN_0801c5c0(uVar4);
  FUN_0801c53c(uVar4);
  FUN_0804717c(2,uVar4);
  FUN_0804717c(3,uVar4);
  *(bool *)param_2 = DAT_2000e6b0 == 0xb;
  return uVar2;
}
