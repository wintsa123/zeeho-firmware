// 功能：读取实时时钟，转换时间字段并将星期位图映射为编号，读失败时记录错误。
// 名称：FUN_080368f0
// 地址：0x80368f0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_080368f0(undefined1 *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;

  if (DAT_200078b4 == '\a') {
    if (param_1 == (undefined1 *)0x0) {
      iVar3 = 0x11;
    }
    else {
      iVar3 = FUN_0803ce34(0);
      if (iVar3 == 0) {
        iVar3 = FUN_0803ca0c(0,100,0x10,param_1,7,1);
        FUN_0803ce50(0);
        if (iVar3 == 0) {
          uVar2 = FUN_0803610c(*param_1);
          *param_1 = uVar2;
          uVar2 = FUN_0803610c(param_1[1]);
          param_1[1] = uVar2;
          uVar2 = FUN_0803610c(param_1[2]);
          param_1[2] = uVar2;
          uVar2 = FUN_0803610c(param_1[4]);
          param_1[4] = uVar2;
          uVar2 = FUN_0803610c(param_1[5]);
          param_1[5] = uVar2;
          uVar2 = FUN_0803610c(param_1[6]);
          param_1[6] = uVar2;
          bVar1 = param_1[3];
          uVar2 = 7;
          if (bVar1 < 0x21) {
            switch(bVar1) {
            case 2:
              uVar2 = 1;
              break;
            case 4:
              uVar2 = 2;
              break;
            case 8:
              uVar2 = 3;
              break;
            case 0x10:
              uVar2 = 4;
              break;
            case 0x20:
              uVar2 = 5;
            }
          }
          else if (bVar1 == 0x40) {
            uVar2 = 6;
          }
          param_1[3] = uVar2;
          return 0;
        }
      }
      else {
        iVar3 = 2;
      }
      FUN_080206f0(1,&LAB_080569a0,
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x401,"Read Time Fail");
    }
  }
  else {
    iVar3 = 0x11;
  }
  return iVar3;
}
