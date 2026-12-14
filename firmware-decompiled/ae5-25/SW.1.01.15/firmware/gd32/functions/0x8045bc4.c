// 功能：车辆状态为 9 时处理互动彩蛋的触发和超时标志，其他状态复位。
// 名称：FUN_08045bc4
// 地址：0x8045bc4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08045bc4(void)

{
  int iVar1;

  iVar1 = FUN_08021584();
  if (iVar1 == 9) {
    iVar1 = FUN_0801b678();
    if (iVar1 == 1) {
      if (DAT_2000e66c == '\0') {
        DAT_2000e66c = '\x01';
        FUN_080206f0(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x29ec,"InteractionEgg[0]=%d",1);
      }
    }
    else {
      DAT_2000e66c = '\0';
    }
    iVar1 = FUN_08020c30();
    if (iVar1 == 0) {
      if (DAT_2000e684 == '\0') {
        DAT_2000e684 = '\x01';
        if (DAT_2000e6b5 == '\0') {
          DAT_2000e6b5 = '\x01';
          _DAT_2000e708 = FUN_0803e584();
        }
        DAT_2000e705 = DAT_2000e705 + 1;
      }
    }
    else {
      DAT_2000e684 = '\0';
    }
    if (DAT_2000e6b5 == '\x01') {
      iVar1 = FUN_0803e584();
      if ((uint)(iVar1 - _DAT_2000e708) < 3000) {
        if (4 < DAT_2000e705) {
          if (DAT_2000e66d == '\0') {
            DAT_2000e66d = '\x01';
            FUN_080206f0(1,"NO_TAG",
                         "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                         ,0x2a1d,"InteractionEgg[1]=%d",1);
          }
          DAT_2000e705 = 0;
        }
      }
      else {
        DAT_2000e705 = 0;
        DAT_2000e6b5 = '\0';
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x2a13,"seat timeout");
      }
    }
    if (DAT_2000e66c == '\x01') {
      DAT_2000e66c = '\x02';
      FUN_0802bd48(1);
      FUN_08041340();
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x2a29,"InteractionEgg[0]=%d",DAT_2000e66c);
    }
    else if (DAT_2000e66d == '\x01') {
      DAT_2000e66d = '\x02';
      FUN_0802bd48();
      FUN_0804131c(0x15);
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x2a30,"InteractionEgg[1]=%d",DAT_2000e66d);
    }
  }
  else {
    DAT_2000e66c = '\0';
    DAT_2000e66d = '\0';
  }
  return;
}
