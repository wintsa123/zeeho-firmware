// 功能：功能未能确认；涉及持久化配置，日志含“SmtSrvExpUnix:%d”；写入全局状态 0x20007ef4。
// 名称：FUN_080241ae
// 地址：0x80241ae
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_080241ae(void)

{
  undefined4 in_r3;

  _DAT_20007ef4 = in_r3;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xd4d,"SmtSrvExpUnix:%d",in_r3);
  FUN_08024170();
  return 1;
}
