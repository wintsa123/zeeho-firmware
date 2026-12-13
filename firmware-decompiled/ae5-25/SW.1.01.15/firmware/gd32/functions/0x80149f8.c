// 功能：功能未能确认；可见返回表达式 iVar2 != 0。
// 名称：FUN_080149f8
// 地址：0x80149f8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_080149f8(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = FUN_080324a8(0xd,&DAT_20007cd0);
  FUN_0803b908(0x14);
  uVar1 = _DAT_20007cd4;
  if (iVar2 == 0) {
    *param_1 = _DAT_20007cd0;
    param_1[1] = uVar1;
    *(undefined2 *)(param_1 + 2) = _DAT_20007cd8;
  }
  else {
    FUN_080206f0(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x1a6,"Diag_Read_Did_F18A Error ");
  }
  return iVar2 != 0;
}
