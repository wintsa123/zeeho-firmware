// 功能：功能未能确认；可见调用方 QRcode_encodeInput。
// 名称：FUN_0017a176
// 地址：0x17a176
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0017a176(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)((int)param_1 + 0xc));
  free(*(void **)((int)param_1 + 0x10));
  free(*(void **)((int)param_1 + 0x1c));
  free(param_1);
  return;
}
