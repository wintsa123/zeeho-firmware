// 功能：读取诊断数据项 F18D 对应的非易失存储块，等待后处理缓存数据，失败时记录错误。
// 名称：FUN_08014b40
// 地址：0x8014b40
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_08014b40(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;

  iVar4 = FUN_080324a8(10,&DAT_20007ce4);
  FUN_0803b908(0x14);
  uVar2 = _DAT_20007cec;
  uVar1 = _DAT_20007ce8;
  if (iVar4 == 0) {
    *param_1 = _DAT_20007ce4;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    uVar3 = DAT_20007cf2;
    *(undefined2 *)(param_1 + 3) = _DAT_20007cf0;
    *(undefined1 *)((int)param_1 + 0xe) = uVar3;
  }
  else {
    FUN_080206f0(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x20d,"Diag_Read_Did_F18D Error ");
  }
  return iVar4 != 0;
}
