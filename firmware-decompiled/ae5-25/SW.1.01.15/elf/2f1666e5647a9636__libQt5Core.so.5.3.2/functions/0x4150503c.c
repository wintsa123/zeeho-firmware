// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x4150503c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QMargins const&) */

QDataStream * operator<<(QDataStream *param_1,QMargins *param_2)

{
  QDataStream *pQVar1;

  pQVar1 = (QDataStream *)QDataStream::operator<<(param_1,*(int *)param_2);
  pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,*(int *)(param_2 + 4));
  pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,*(int *)(param_2 + 8));
  QDataStream::operator<<(pQVar1,*(int *)(param_2 + 0xc));
  return param_1;
}
