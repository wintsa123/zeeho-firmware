// 功能：功能未能确认；可见将 param_1 写入 _DAT_20006978 的操作。
// 名称：FUN_0802b128
// 地址：0x802b128
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0802b128(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (_DAT_20006978 != param_1) {
      _DAT_20006978 = param_1;
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,200,"remainMiles=%d",param_1);
      FUN_0802af30(6);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
