// 功能：功能未能确认；可见对 QByteArray::fromPercentEncoding 的调用。
// 名称：fromPercentEncoding
// 地址：0x415651a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::fromPercentEncoding(QByteArray const&) */

QByteArray * QUrl::fromPercentEncoding(QByteArray *param_1)

{
  QByteArray *in_r1;
  QByteArray *pQVar1;
  QByteArray *local_14 [2];

  pQVar1 = param_1;
  local_14[0] = in_r1;
  QByteArray::fromPercentEncoding((QByteArray *)local_14,in_r1,'%');
  FUN_414f54e2(param_1,local_14[0] + *(int *)(local_14[0] + 0xc),*(undefined4 *)(local_14[0] + 4),
               local_14[0],pQVar1);
  FUN_414d7bbc((QByteArray *)local_14);
  return param_1;
}
