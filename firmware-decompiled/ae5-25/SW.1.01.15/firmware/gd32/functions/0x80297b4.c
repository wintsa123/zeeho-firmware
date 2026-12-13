// 功能：功能未能确认；涉及车辆信号回调，日志含“soc_ver:%s”；写入全局状态 0x20005b75；可见复制字节、输出字节转储。
// 名称：FUN_080297b4
// 地址：0x80297b4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080297b4(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_38 [36];

  FUN_0802831c();
  if (param_2 < 0x19) {
    FUN_0802028c(auStack_38,param_1,param_2);
    auStack_38[param_2] = 0;
    FUN_080206f0(1,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0x91e,"soc_ver:%s",auStack_38);
    FUN_080207e4(4,"soc_ver_hex:",auStack_38,param_2,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0x91f);
    FUN_0802028c(&DAT_20007d18,auStack_38,param_2);
    (&DAT_20007d18)[param_2] = 0;
    FUN_08025eac(auStack_38);
  }
  iVar1 = FUN_0804adac(auStack_38,&LAB_0805b44c);
  if ((((iVar1 == 0) || (iVar1 = FUN_0804adac(0,&LAB_0805b44c), iVar1 == 0)) ||
      (iVar1 = FUN_0804adac(0,&LAB_0805b44c), iVar1 == 0)) ||
     (iVar1 = FUN_0804adac(0,&LAB_0805b44c), iVar1 == 0)) {
    if (DAT_20005b75 != '\x01') {
      return;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0804ab40();
    uVar2 = uVar2 & 0xff;
    uVar3 = FUN_08023314();
    if ((DAT_20005b75 != '\x01') && (uVar3 == uVar2)) {
      return;
    }
  }
  DAT_20005b75 = 0;
  FUN_080206f0(2,"VHAL_CALLOUT",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x94f,"RS485_Reset");
  FUN_08023ebc(0);
  FUN_080261f4(uVar2);
  FUN_0801d2ec();
  FUN_08018be4(0x80287b9,3000);
  return;
}
