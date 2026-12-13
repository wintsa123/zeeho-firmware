// 功能：功能未能确认；可见对 quoteString 的调用。
// 名称：quoteString
// 地址：0x41501814
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::quoteString(QString const&, QLocale::QuotationStyle) const */

QLocale * __thiscall QLocale::quoteString(QLocale *this,undefined4 param_1,int *param_3)

{
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0;
  local_14 = *(undefined4 *)(*param_3 + 4);
  local_1c = param_3;
  quoteString(this,param_1,&local_1c);
  return this;
}
