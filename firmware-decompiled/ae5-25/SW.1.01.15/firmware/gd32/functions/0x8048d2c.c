// 功能：功能未能确认；涉及screena.c，写入全局状态 0x2000e7da、0x2000e7db；可见读取计时值、写入格式化日志。
// 名称：FUN_08048d2c
// 地址：0x8048d2c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08048d2c(void)

{
  int iVar1;

  if (DAT_20007ef0 == '\0') {
    if ((((DAT_200005ab == '\0') || (DAT_200005af == '\0')) || (DAT_200005b0 == '\0')) ||
       ((DAT_200005ac == '\0' || (DAT_200005ae == '\0')))) {
      FUN_0803c5cc(0);
      DAT_2000e7da = '\x01';
    }
    else {
      iVar1 = FUN_08021584();
      if (iVar1 == 0) {
        FUN_0803c5cc();
        DAT_2000e7da = '\x05';
      }
      else {
        FUN_0803c5cc(1);
        DAT_2000e7da = '\x02';
      }
    }
  }
  else if (DAT_200005ad == '\0') {
    FUN_0803c5cc(0);
    DAT_2000e7da = '\x03';
  }
  else {
    FUN_0803c5cc(1);
    DAT_2000e7da = '\x04';
  }
  if ((DAT_2000e7db != DAT_2000e7da) ||
     (iVar1 = FUN_0803e584(), 5000 < (uint)(iVar1 - _DAT_2000e7dc))) {
    DAT_2000e7db = DAT_2000e7da;
    _DAT_2000e7dc = FUN_0803e584();
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/screena.c"
                 ,0x59,"backlight sta=%d,%d,%d,%d,%d,%d",DAT_2000e7da,DAT_200005ab,DAT_200005af,
                 DAT_200005b0,DAT_200005ac,DAT_200005ae);
  }
  return;
}
