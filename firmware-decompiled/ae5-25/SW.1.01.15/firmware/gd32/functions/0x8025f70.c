// 功能：功能未能确认；涉及持久化配置，日志含“RemoteShutdown:%d”；写入全局状态 0x20000204、0x20005584；另有更新备份索引状态。
// 名称：FUN_08025f70
// 地址：0x8025f70
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08025f70(uint param_1)

{
  undefined4 uVar1;

  if (DAT_20000204 == param_1) {
    return 1;
  }
  DAT_20000204 = (byte)param_1;
  if (param_1 == 1) {
    param_1 = 0xa5;
  }
  _DAT_20005584 = _DAT_20005584 & 0xfff00fff | (param_1 & 0xff) << 0xc;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xbb4,"RemoteShutdown:%d",param_1);
  FUN_080240ac(4,3,1);
  uVar1 = FUN_0802597c();
  return uVar1;
}
