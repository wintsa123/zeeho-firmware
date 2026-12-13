// 功能：功能未能确认；涉及持久化配置，日志含“nfcFactoryEn8bit=%d”；写入全局状态 0x20005584；另有更新备份索引状态。
// 名称：FUN_0802598c
// 地址：0x802598c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0802598c(uint param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    param_1 = 0x5a;
  }
  if ((_DAT_20005584 & 0xfff) >> 4 == param_1) {
    uVar1 = 1;
  }
  else {
    _DAT_20005584 = _DAT_20005584 & 0xf00f | (ushort)((param_1 & 0xff) << 4);
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x64f,"nfcFactoryEn8bit=%d",param_1);
    uVar1 = FUN_0802597c();
    FUN_080240ac(4,3,1);
  }
  return uVar1;
}
