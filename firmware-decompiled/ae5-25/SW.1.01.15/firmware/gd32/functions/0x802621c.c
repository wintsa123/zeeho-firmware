// 功能：比较硬件版本字段，变化时更新缓存并请求备份。
// 名称：FUN_0802621c
// 地址：0x802621c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802621c(uint param_1)

{
  undefined4 uVar1;

  if (DAT_2000559d == param_1) {
    return 1;
  }
  DAT_2000559d = (byte)param_1;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xc19,"hwVer=%d",param_1);
  FUN_080240ac(4,3,1);
  uVar1 = FUN_0802597c();
  return uVar1;
}
