// 功能：功能未能确认；涉及诊断数据项，日志含“write tpms id fail!”；写入全局状态 0x20007e2c、0x20007e30；可见比较字节序列。
// 名称：FUN_080150ac
// 地址：0x80150ac
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_080150ac(uint *param_1,undefined4 param_2,undefined1 *param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_18;
  undefined4 local_14;

  local_14 = 0;
  local_18 = 0xffffffff;
  _DAT_20007e2c = *param_1;
  _DAT_20007e30 = param_1[1];
  uVar4 = _DAT_20007e2c & 0xff;
  cVar1 = FUN_080202b2(uVar4,&local_14,4,&DAT_20007e34);
  cVar2 = FUN_080202b2(uVar4,&local_18,4);
  DAT_20007e34 = 0;
  if (cVar1 != '\0') {
    if (cVar2 == '\0') {
      DAT_20007e34 = 0;
    }
    else {
      DAT_20007e34 = 1;
    }
  }
  uVar4 = _DAT_20007e30 & 0xff;
  cVar1 = FUN_080202b2(uVar4,&local_14,4);
  cVar2 = FUN_080202b2(uVar4,&local_18,4);
  DAT_20007e35 = 0;
  if (cVar1 != '\0') {
    if (cVar2 == '\0') {
      DAT_20007e35 = 0;
    }
    else {
      DAT_20007e35 = 1;
    }
  }
  iVar3 = FUN_080324ec(0x17,&DAT_20007e2c);
  if (iVar3 != 0) {
    *param_3 = 0x72;
    FUN_080206f0(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x402,"write tpms id fail!");
  }
  else {
    FUN_080206f0(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x3fc,"write tpms id success!");
  }
  return iVar3 != 0;
}
