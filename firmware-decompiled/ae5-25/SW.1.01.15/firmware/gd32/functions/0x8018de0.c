// 功能：功能未能确认；可见将 1 写入 DAT_20000f7b 的操作。
// 名称：FUN_08018de0
// 地址：0x8018de0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08018de0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_10 [2];

  iVar2 = FUN_080368f0(local_10);
  cVar1 = FUN_08036164(local_10);
  if ((iVar2 == 0) && (cVar1 == '\x01')) {
    _DAT_20000f74 = local_10[0];
    _DAT_20000f78 = (undefined2)local_10[1];
    DAT_20000f7a = (undefined1)((uint)local_10[1] >> 0x10);
    if (DAT_20000140 != -1) {
      if (DAT_20000140 == (char)local_10[0]) goto LAB_08018e10;
      DAT_20000f7b = 1;
    }
    DAT_20000140 = (char)local_10[0];
    DAT_20000f7e = 0;
    uVar3 = 1;
  }
  else {
    FUN_080206f0(1,"TIME",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/time/timeService.c"
                 ,0x263,"retVal=%d,%d",iVar2,cVar1);
LAB_08018e10:
    if (DAT_20000f7e < 6) {
      DAT_20000f7e = DAT_20000f7e + 1;
      uVar3 = 1;
    }
    else if (DAT_20000f7d < 3) {
      DAT_20000f7d = DAT_20000f7d + 1;
      FUN_080206f0(1,"TIME",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/time/timeService.c"
                   ,0x26e,"initCnt=%d",DAT_20000f7d);
      FUN_08018d3c();
      uVar3 = 0;
      DAT_20000f7b = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  return uVar3;
}
