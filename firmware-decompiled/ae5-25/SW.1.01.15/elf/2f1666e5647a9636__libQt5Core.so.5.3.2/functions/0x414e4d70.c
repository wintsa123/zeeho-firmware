// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QByteArray::clear、QByteArray::resize、QByteArray::data、QDataStream::readRawData，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：operator>>
// 地址：0x414e4d70
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QByteArray&) */

QDataStream * operator>>(QDataStream *param_1,QByteArray *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  QByteArray *pQVar4;
  QByteArray *pQVar5;
  QByteArray *local_1c;

  local_1c = param_2;
  QByteArray::clear(param_2);
  QDataStream::operator>>(param_1,(int *)&local_1c);
  if (local_1c != (QByteArray *)0xffffffff) {
    pQVar4 = (QByteArray *)0x0;
    do {
      uVar3 = (int)local_1c - (int)pQVar4;
      if (0xfffff < uVar3) {
        uVar3 = 0x100000;
      }
      pQVar5 = pQVar4 + uVar3;
      QByteArray::resize(param_2,(int)pQVar5);
      iVar1 = QByteArray::data(param_2);
      uVar2 = QDataStream::readRawData(param_1,(char *)(pQVar4 + iVar1),uVar3);
      if (uVar3 != uVar2) {
        QByteArray::clear(param_2);
        QDataStream::setStatus(param_1,1);
        return param_1;
      }
      pQVar4 = pQVar5;
    } while (pQVar5 < local_1c);
  }
  return param_1;
}
