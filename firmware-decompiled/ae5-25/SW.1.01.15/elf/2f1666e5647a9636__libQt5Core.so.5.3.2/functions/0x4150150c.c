// 功能：实现 toTime：处理相关业务逻辑；调用 QLocale::toTime、timeFormat、FUN_414d7bdc，返回处理结果。
// 名称：toTime
// 地址：0x4150150c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toTime(QString const&, QLocale::FormatType) const */

undefined4 QLocale::toTime(QLocale *param_1,QString *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  QString *pQStack_14;

  pQStack_14 = param_2;
  timeFormat((QString *)&pQStack_14,param_1,param_3,param_4,param_1);
  uVar1 = toTime(param_1,param_2,(QString *)&pQStack_14);
  FUN_414d7bdc((QString *)&pQStack_14);
  return uVar1;
}
