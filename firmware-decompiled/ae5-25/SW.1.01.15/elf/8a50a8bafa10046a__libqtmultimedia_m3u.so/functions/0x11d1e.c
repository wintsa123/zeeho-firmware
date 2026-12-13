// 功能：功能未能确认；可见对 QMediaContent::canonicalUrl、QUrl::toString 的调用。
// 名称：FUN_00011d1e
// 地址：0x11d1e
// 组件：libqtmultimedia_m3u.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011d1e(int param_1,undefined4 param_2)

{
  QTextStream *pQVar1;
  int iStack_18;
  undefined4 uStack_14;

  pQVar1 = *(QTextStream **)(param_1 + 8);
  iStack_18 = param_1;
  uStack_14 = param_2;
  QMediaContent::canonicalUrl();
  QUrl::toString((QString *)&uStack_14,(QUrl *)&iStack_18,0);
  pQVar1 = (QTextStream *)QTextStream::operator<<(pQVar1,(QString *)&uStack_14);
  endl(pQVar1);
  FUN_00011d04((QString *)&uStack_14);
  QUrl::~QUrl((QUrl *)&iStack_18);
  return 1;
}
