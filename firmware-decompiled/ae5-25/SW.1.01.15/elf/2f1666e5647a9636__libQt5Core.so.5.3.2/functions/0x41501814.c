// 功能：实现 quoteString：处理相关业务逻辑；调用 QLocale::quoteString，读写参数对象字段，返回处理结果。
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
