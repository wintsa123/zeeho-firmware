// 功能：十六进制字符串转 QByteArray：每2个字符取子串解析为整数并 append 到结果。
// 名称：Hexstring2QByteArray
// 地址：0x7c3b4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* Hexstring2QByteArray(QString) */

undefined4 * Hexstring2QByteArray(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uStack_20;
  int *piStack_1c;

  *param_1 = &QArrayData::shared_null;
  uStack_20 = param_1;
  piStack_1c = param_2;
  for (iVar1 = 0; iVar1 < *(int *)(*param_2 + 4); iVar1 = iVar1 + 2) {
    QString::mid((int)&piStack_1c,(int)param_2);
    QString::toInt((bool *)&piStack_1c,(int)&uStack_20 + 3);
    QByteArray::append((char)param_1);
    QString::~QString((QString *)&piStack_1c);
  }
  return param_1;
}
