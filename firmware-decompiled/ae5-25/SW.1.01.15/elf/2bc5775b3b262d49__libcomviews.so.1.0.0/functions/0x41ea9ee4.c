// 功能：清空普通 QR 帧缓存：释放 40 个缓存槽并置空。
// 名称：QRspec_clearCache
// 地址：0x41ea9ee4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void QRspec_clearCache(void)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = 0x28;
  puVar1 = &DAT_41f06f9c;
  do {
    free((void *)*puVar1);
    iVar2 = iVar2 + -1;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while (iVar2 != 0);
  return;
}
