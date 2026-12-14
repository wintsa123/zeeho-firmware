// 功能：根据当前状态处理震动灵敏度和能量回收等设置。
// 名称：FUN_08028d4c
// 地址：0x8028d4c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08028d4c(byte *param_1,int param_2)

{
  int iVar1;
  byte bVar2;

  iVar1 = FUN_08021584();
  if (iVar1 == 9) {
    if (param_2 == 10) {
      bVar2 = param_1[3] & 0xf;
      if ((DAT_20006a19 & 0xf) != bVar2) {
        DAT_20006a19 = DAT_20006a19 & 0xf0 | bVar2;
        FUN_080206f0(2,"VHAL_CALLOUT",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                     ,0x44e,"RX ShckSnvtySet:%d",bVar2);
        FUN_08023264(DAT_20006a19 & 0xf);
      }
      if ((DAT_20006a16 & 0xf) != (*param_1 & 0xf)) {
        FUN_080206f0(2,"VHAL_CALLOUT",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                     ,0x454,"RX energyRecovery:%d",*param_1 & 0xf);
        FUN_0804109c(*param_1 & 0xf,1);
      }
    }
    else {
      FUN_080206f0(1,"VHAL_CALLOUT",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                   ,0x45a,"ipkProperty3Setting:%d,%d",param_2,10);
    }
  }
  return;
}
