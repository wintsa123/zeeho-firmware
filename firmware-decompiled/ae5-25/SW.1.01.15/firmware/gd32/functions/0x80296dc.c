// 功能：接收信号 0x12 的自动灯光设置，取首字节交给 0x8039a90 比较，变化时经 0x8039a14 调用 0x80218cc 保存。此处 language 日志与实际字段不符。
// 名称：FUN_080296dc
// 地址：0x80296dc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080296dc(char *param_1)

{
  char cVar1;

  cVar1 = *param_1;
  if (DAT_20006a64 != cVar1) {
    FUN_080206f0(4,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0x7fb,"log soc rx language %d",cVar1);
  }
  FUN_08039a90(cVar1);
  return;
}
