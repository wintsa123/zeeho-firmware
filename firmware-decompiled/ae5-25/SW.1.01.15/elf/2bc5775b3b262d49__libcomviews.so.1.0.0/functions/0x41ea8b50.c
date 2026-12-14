// 功能：清空编码缓存：清普通/微 QR 规格缓存并释放 RS 编码缓存链。
// 名称：QRcode_clearCache
// 地址：0x41ea8b50
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void QRcode_clearCache(void)

{
  int iVar1;

  QRspec_clearCache();
  MQRspec_clearCache();
  iVar1 = DAT_41f0703c;
  while (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x2c);
    free_rs_char();
  }
  DAT_41f0703c = iVar1;
  return;
}
