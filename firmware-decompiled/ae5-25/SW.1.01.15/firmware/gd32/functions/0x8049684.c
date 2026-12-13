// 功能：计算并记录应用校验值 appChecksum，保存到全局状态，末尾间接跳转的实际语义待核。
// 名称：FUN_08049684
// 地址：0x8049684
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08049684(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0803d048(4,0xaaaa,param_3,param_4,param_4);
  FUN_080494f4(0x5a5b);
  FUN_080490d0(0xbb);
  FUN_08048fa4();
  _DAT_2000e7ec = FUN_0801ff80(&DAT_08010000,0x4c930,_DAT_2000e7ec,1);
  FUN_080206f0(3,&DAT_08052424,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/system.c"
               ,0x46d,"appChecksum = 0x%x",_DAT_2000e7ec);
  _DAT_20007e28 = _DAT_2000e7ec;
                    /* WARNING: Could not recover jumptable at 0x080496e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)0x80496a3)();
  return;
}
