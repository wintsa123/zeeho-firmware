// 功能：QRcode_clearCache：清空 QR 全局缓存：调用 QRspec_clearCache 与 MQRspec_clearCache，并遍历 DAT_021370e8 的 RS 缓存链表逐项 free_rs_char。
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
