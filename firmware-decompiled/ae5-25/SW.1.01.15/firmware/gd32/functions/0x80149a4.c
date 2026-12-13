// 功能：读取诊断数据项 F187 对应的非易失存储块，等待后处理缓存数据，失败时记录错误。
// 名称：FUN_080149a4
// 地址：0x80149a4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_080149a4(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = FUN_080324a8(0x12,&DAT_20007cbc);
  FUN_0803b908(0x14);
  uVar3 = _DAT_20007cc8;
  uVar2 = _DAT_20007cc4;
  uVar1 = _DAT_20007cc0;
  if (iVar4 == 0) {
    *param_1 = _DAT_20007cbc;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    param_1[4] = _DAT_20007ccc;
  }
  else {
    FUN_080206f0(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x194,"Diag_Read_Did_F187 Error ");
  }
  return iVar4 != 0;
}
