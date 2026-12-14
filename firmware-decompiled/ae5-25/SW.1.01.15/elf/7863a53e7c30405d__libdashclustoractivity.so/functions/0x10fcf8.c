// 功能：十六进制文本转字节数组：按 2 个字符步进截取 QString 子串，解析为整数后逐个追加到 QByteArray。
// 名称：Hexstring2QByteArray
// 地址：0x10fcf8
// 组件：libdashclustoractivity.so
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
