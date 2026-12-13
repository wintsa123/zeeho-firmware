// 功能：QXmlStreamWriter：写入 Attribute。
// 名称：writeAttribute
// 地址：0x415d40f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::writeAttribute(QXmlStreamAttribute const&) */

void __thiscall
QXmlStreamWriter::writeAttribute(QXmlStreamWriter *this,QXmlStreamAttribute *param_1)

{
  QString *pQVar1;
  QString aQStack_58 [4];
  QString aQStack_54 [4];
  QString aQStack_50 [4];
  QXmlStreamAttribute *local_4c;
  undefined4 uStack_48;
  int local_44;
  QXmlStreamAttribute *local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  QXmlStreamAttribute *local_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  pQVar1 = aQStack_58;
  local_34 = param_1 + 0x24;
  if (*(int *)(param_1 + 0x14) == 0) {
    uStack_3c = *(undefined4 *)(param_1 + 0x1c);
    local_38 = *(undefined4 *)(param_1 + 0x20);
    local_40 = param_1 + 0x18;
    QStringRef::toString();
    uStack_30 = *(undefined4 *)(param_1 + 0x28);
    local_2c = *(undefined4 *)(param_1 + 0x2c);
    QStringRef::toString();
    writeAttribute(this,aQStack_50,(QString *)&local_4c);
    FUN_414d7bdc((QString *)&local_4c);
    pQVar1 = aQStack_50;
  }
  else {
    uStack_48 = *(undefined4 *)(param_1 + 0x10);
    local_4c = param_1 + 0xc;
    local_44 = *(int *)(param_1 + 0x14);
    QStringRef::toString();
    uStack_3c = *(undefined4 *)(param_1 + 4);
    local_38 = *(undefined4 *)(param_1 + 8);
    local_40 = param_1;
    QStringRef::toString();
    uStack_30 = *(undefined4 *)(param_1 + 0x28);
    local_2c = *(undefined4 *)(param_1 + 0x2c);
    QStringRef::toString();
    writeAttribute(this,aQStack_58,aQStack_54,aQStack_50);
    FUN_414d7bdc(aQStack_50);
    FUN_414d7bdc(aQStack_54);
  }
  FUN_414d7bdc(pQVar1);
  return;
}
