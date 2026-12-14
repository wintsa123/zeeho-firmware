// 功能：实现 toBinaryData：处理相关业务逻辑；调用 QJsonDocument::toBinaryData、QByteArray::QByteArray，根据条件分支处理，返回处理结果。
// 名称：toBinaryData
// 地址：0x4158f6ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonDocument::toBinaryData() const */

void QJsonDocument::toBinaryData(void)

{
  QByteArray *in_r0;
  int *in_r1;
  char *pcVar1;

  if ((*in_r1 == 0) || (pcVar1 = *(char **)(*in_r1 + 8), pcVar1 == (char *)0x0)) {
    *(undefined1 **)in_r0 = QArrayData::shared_null;
  }
  else {
    QByteArray::QByteArray(in_r0,pcVar1,*(int *)(pcVar1 + 8) + 8);
  }
  return;
}
