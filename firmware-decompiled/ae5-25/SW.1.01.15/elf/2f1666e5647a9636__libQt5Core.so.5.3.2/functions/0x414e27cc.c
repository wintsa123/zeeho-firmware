// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QByteArray::clear、QByteArray::resize、QByteArray::data、QDataStream::readRawData，操作全局量 LAB_414e2838，根据条件分支处理，包含循环遍历。
// 名称：operator>>
// 地址：0x414e27cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QBitArray&) */

QDataStream * operator>>(QDataStream *param_1,QBitArray *param_2)

{
  QBitArray *pQVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  QBitArray *pQVar7;
  int iVar8;
  uint uVar9;
  QBitArray *local_24 [2];

  local_24[0] = param_2;
  QByteArray::clear((QByteArray *)param_2);
  QDataStream::operator>>(param_1,(int *)local_24);
  if (local_24[0] == (QBitArray *)0x0) {
    QByteArray::clear((QByteArray *)param_2);
  }
  else {
    pQVar7 = local_24[0] + 7;
    uVar6 = 0;
    while (pQVar1 = local_24[0], uVar6 < (uint)pQVar7 >> 3) {
      uVar9 = ((uint)pQVar7 >> 3) - uVar6;
      if (0x7fffff < uVar9) {
        uVar9 = 0x800000;
      }
      QByteArray::resize((QByteArray *)param_2,uVar6 + uVar9 + 1);
      iVar2 = QByteArray::data((QByteArray *)param_2);
      uVar3 = QDataStream::readRawData(param_1,(char *)(iVar2 + uVar6 + 1),uVar9);
      if (uVar9 != uVar3) {
        QByteArray::clear((QByteArray *)param_2);
        uVar5 = 1;
        goto LAB_414e2838;
      }
      uVar6 = uVar6 + uVar9;
    }
    iVar2 = *(int *)param_2;
    iVar8 = *(int *)(iVar2 + 4);
    if ((((uint)local_24[0] & 7) == 0) ||
       (((uint)*(byte *)(iVar2 + iVar8 + *(int *)(iVar2 + 0xc) + -1) & -1 << ((uint)local_24[0] & 7)
        ) == 0)) {
      pcVar4 = (char *)QByteArray::data((QByteArray *)param_2);
      *pcVar4 = (char)iVar8 * '\b' - (char)pQVar1;
    }
    else {
      QByteArray::clear((QByteArray *)param_2);
      uVar5 = 2;
LAB_414e2838:
      QDataStream::setStatus(param_1,uVar5);
    }
  }
  return param_1;
}
