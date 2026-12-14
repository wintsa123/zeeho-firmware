// 功能：实现 codecForUtfText：处理相关业务逻辑；调用 QTextCodec::codecForUtfText、codecForMib，返回处理结果。
// 名称：codecForUtfText
// 地址：0x415bc554
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCodec::codecForUtfText(QByteArray const&) */

void QTextCodec::codecForUtfText(QByteArray *param_1)

{
  QTextCodec *pQVar1;

  pQVar1 = (QTextCodec *)codecForMib(4);
  codecForUtfText(param_1,pQVar1);
  return;
}
