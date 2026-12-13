// 功能：功能未能确认；可见调用方 aacDecoder_Close。
// 名称：FUN_00096650
// 地址：0x96650
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00096650(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return 0xffffff9d;
  }
  free(*(void **)((int)param_1 + 0x34));
  free(*(void **)((int)param_1 + 0x38));
  free(param_1);
  return 0;
}
