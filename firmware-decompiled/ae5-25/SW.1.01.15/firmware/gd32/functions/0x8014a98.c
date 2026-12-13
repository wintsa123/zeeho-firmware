// 功能：读取诊断数据项 D193 对应的非易失存储块，等待后处理缓存数据，失败时记录错误。
// 名称：FUN_08014a98
// 地址：0x8014a98
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_08014a98(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = FUN_080324a8(0xc,&DAT_20007cf3);
  FUN_0803b908(0x14);
  uVar1 = _DAT_20007cf7;
  if (iVar2 == 0) {
    *param_1 = _DAT_20007cf3;
    param_1[1] = uVar1;
    *(undefined2 *)(param_1 + 2) = _DAT_20007cfb;
  }
  else {
    FUN_080206f0(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x1c8,"Diag_Read_Did_D193 Error ");
  }
  return iVar2 != 0;
}
