// 功能：功能未能确认；涉及车辆状态管理，日志含“pKeyClick=%d”；写入全局状态 0x2000e770、0x2000e688；可见读取计时值。
// 名称：FUN_080453ec
// 地址：0x80453ec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080453ec(void)

{
  int iVar1;

  iVar1 = FUN_0803c2ec(0x14);
  if (iVar1 == 0) {
    if (DAT_2000e6a9 == '\0') {
      if (DAT_2000e688 == '\0') {
        _DAT_2000e770 = FUN_0803e584();
      }
      DAT_2000e688 = DAT_2000e688 + '\x01';
      DAT_2000e6a9 = '\x01';
    }
  }
  else if (DAT_2000e6a9 == '\x01') {
    DAT_2000e6a9 = '\0';
  }
  iVar1 = FUN_0803e584();
  if (DAT_2000e688 == '\0') {
    if (((DAT_2000e621 == '\x01') || (DAT_2000e622 == '\x01')) &&
       (0x226 < (uint)(iVar1 - _DAT_2000e770))) {
      DAT_2000e621 = '\0';
      DAT_2000e622 = '\0';
    }
  }
  else if ((iVar1 - _DAT_2000e770) - 0x12dU < 0xf9) {
    if (DAT_2000e622 == '\0' && DAT_2000e621 == '\0') {
      if (DAT_2000e688 == '\x01') {
        DAT_2000e621 = DAT_2000e688;
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x24fd,"pKeyClick=%d",1);
      }
      else if (DAT_2000e688 == '\x02') {
        DAT_2000e622 = '\x01';
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x2502,"pKeyDouble=%d",1);
      }
    }
    DAT_2000e688 = '\0';
  }
  return;
}
