// 功能：功能未能确认；可见对 QRspec_clearCache、MQRspec_clearCache 的调用。
// 名称：QRcode_clearCache
// 地址：0x17a934
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QRcode_clearCache(void)

{
  int iVar1;

  QRspec_clearCache();
  MQRspec_clearCache();
  iVar1 = DAT_021370e8;
  while (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x2c);
    free_rs_char();
  }
  DAT_021370e8 = iVar1;
  return;
}
