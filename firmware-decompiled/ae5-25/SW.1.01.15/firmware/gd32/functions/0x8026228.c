// 功能：功能未能确认；涉及持久化配置，日志含“hwVer=%d”；写入全局状态 0x2000559d；另有更新备份索引状态。
// 名称：FUN_08026228
// 地址：0x8026228
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08026228(undefined4 param_1)

{
  DAT_2000559d = (undefined1)param_1;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xc19,"hwVer=%d",param_1);
  FUN_080240ac(4,3,1);
  FUN_0802597c();
  return;
}
