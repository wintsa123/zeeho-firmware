// 功能：功能未能确认；涉及持久化配置，日志含“trip2=%d”；写入全局状态 0x20005737。
// 名称：FUN_08026658
// 地址：0x8026658
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08026658(undefined4 *param_1)

{
  bool bVar1;

  bVar1 = DAT_200056a4 != '\0';
  if (bVar1) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x2e8,"trip2=%d",*param_1);
    DAT_20005737 = 1;
    FUN_08026614(param_1,1);
  }
  return bVar1;
}
