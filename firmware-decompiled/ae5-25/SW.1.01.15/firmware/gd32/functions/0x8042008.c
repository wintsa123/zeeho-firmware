// 功能：依据系统节拍过滤充电枪连接状态变化，交给 0x802b704 更新充电连接指示。
// 名称：FUN_08042008
// 地址：0x8042008
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08042008(void)

{
  int iVar1;

  if (_DAT_2000e78c == 0) {
    _DAT_2000e78c = FUN_0803e584();
  }
  else {
    iVar1 = FUN_0803e584();
    if ((1000 < (uint)(iVar1 - _DAT_2000e78c)) &&
       ((DAT_2000e540 == '\0' || (iVar1 = FUN_08021584(), iVar1 == 9)))) {
      iVar1 = FUN_0803c0d8(0x1b);
      if (iVar1 == 0) {
        if (DAT_2000055a == '\0') {
          DAT_2000055a = '\x01';
          DAT_2000e550 = 1;
          FUN_080206f0(1,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                       ,0x914,"chargeGunSta=%d",1);
          FUN_080308ac(8,0xb,1);
        }
      }
      else if (DAT_2000055a == '\x01') {
        DAT_2000055a = '\0';
        DAT_2000e550 = 0;
        FUN_080206f0(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x91e,"chargeGunSta=%d",0);
      }
      FUN_0802b704(DAT_2000e550);
    }
  }
  return;
}
