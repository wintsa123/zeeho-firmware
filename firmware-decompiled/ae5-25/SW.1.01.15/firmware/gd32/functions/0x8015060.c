// 功能：请求读取胎压传感器编号记录，成功时复制两个字到输出区，失败时记录日志。
// 名称：FUN_08015060
// 地址：0x8015060
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_08015060(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = FUN_080324a8(0x17,&DAT_20007e2c);
  FUN_0803b908(0x14);
  uVar1 = _DAT_20007e30;
  if (iVar2 == 0) {
    *param_1 = _DAT_20007e2c;
    param_1[1] = uVar1;
  }
  else {
    FUN_080206f0(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x3cd,"read tpmsid fail!");
  }
  return iVar2;
}
