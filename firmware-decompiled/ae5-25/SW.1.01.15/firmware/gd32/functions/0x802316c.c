// 功能：功能未能确认；涉及持久化配置，日志含“TOAutoSdSet=%d,en=%d”；引用 0x200056a4、0x20007ed7。
// 名称：FUN_0802316c
// 地址：0x802316c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802316c(void)

{
  if (DAT_200056a4 == '\0') {
    return;
  }
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xb3c,"TOAutoSdSet=%d,en=%d",DAT_20007ed7 & 0xf,DAT_20007eed & 1);
  if (0xc < (DAT_20007ed7 & 0xf)) {
    FUN_080230e0(6,1);
  }
  return;
}
