// 功能：功能未能确认；函数体调用了 FUN_080207e4、FUN_0804ad80。
// 名称：FUN_0802a300
// 地址：0x802a300
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802a300(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 local_c;

  local_18 = *param_1;
  uStack_14 = param_1[1];
  uStack_10 = param_1[2];
  local_c = 0;
  FUN_080207e4(4,"bleName:",&local_18,0xc,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0xcf5);
  iVar1 = FUN_0804ad80(&local_18,"ZEEHO");
  if (iVar1 != 0) {
    FUN_080206f0(2,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0xcf8,"bleNameS=%s",&local_18);
    FUN_0801c094((int)&uStack_14 + 2);
  }
  return;
}
