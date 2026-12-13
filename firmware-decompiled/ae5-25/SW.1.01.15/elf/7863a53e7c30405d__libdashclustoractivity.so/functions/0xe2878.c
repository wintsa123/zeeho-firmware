// 功能：功能未能确认；可见对 QFont::setPixelSize、QFontMetrics::QFontMetrics 的调用。
// 名称：calculateLines
// 地址：0xe2878
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::calculateLines() */

void ChargeWidget::calculateLines(void)

{
  undefined2 uVar1;
  int in_r0;
  int iVar2;
  undefined4 uVar3;
  uint *in_r1;
  uint uVar4;
  int in_r2;
  uint uVar5;
  int in_r3;
  int iVar6;
  QFontMetrics aQStack_30 [4];
  uint *local_2c;
  int local_28;
  int iStack_24;

  local_2c = in_r1;
  local_28 = in_r2;
  iStack_24 = in_r3;
  QFont::setPixelSize(in_r0 + 0x34);
  QFontMetrics::QFontMetrics(aQStack_30,(QFont *)(in_r0 + 0x34));
  QString::QString((QString *)&local_2c,"");
  for (iVar6 = 0; iVar6 < *(int *)(*(int *)(in_r0 + 0x7c) + 4); iVar6 = iVar6 + 1) {
    local_28 = in_r0 + 0x7c;
    iStack_24 = iVar6;
    uVar1 = QCharRef::operator_cast_to_QChar((QCharRef *)&local_28);
    if ((1 < *local_2c) || ((local_2c[2] & 0x7fffffff) < local_2c[1] + 2)) {
      QString::reallocData((uint)&local_2c,(bool)((char)local_2c[1] + '\x02'));
    }
    uVar5 = local_2c[1];
    uVar4 = local_2c[3];
    local_2c[1] = uVar5 + 1;
    *(undefined2 *)((int)local_2c + uVar5 * 2 + uVar4) = uVar1;
    *(undefined2 *)((int)local_2c + uVar5 * 2 + uVar4 + 2) = 0;
    iVar2 = QFontMetrics::width((QString *)aQStack_30,(int)&local_2c);
    if (0xf0 < iVar2) {
      QString::left((int)&local_28);
      QList<QString>::append((QList<QString> *)(in_r0 + 0x3c),(QString *)&local_28);
      QString::~QString((QString *)&local_28);
      local_28 = in_r0 + 0x7c;
      iStack_24 = iVar6;
      uVar3 = QCharRef::operator_cast_to_QChar((QCharRef *)&local_28);
      QString::operator=((QString *)&local_2c,uVar3);
    }
    if (*(int *)(*(int *)(in_r0 + 0x3c) + 0xc) - *(int *)(*(int *)(in_r0 + 0x3c) + 8) == 2) break;
  }
  if ((local_2c[1] != 0) &&
     (*(int *)(*(int *)(in_r0 + 0x3c) + 0xc) - *(int *)(*(int *)(in_r0 + 0x3c) + 8) < 2)) {
    QList<QString>::append((QList<QString> *)(in_r0 + 0x3c),(QString *)&local_2c);
  }
  QString::~QString((QString *)&local_2c);
  QFontMetrics::~QFontMetrics(aQStack_30);
  return;
}
