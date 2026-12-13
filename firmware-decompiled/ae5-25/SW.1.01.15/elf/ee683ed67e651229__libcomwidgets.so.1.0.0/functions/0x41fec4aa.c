// 功能：SpRollingText：绘制 FinishSlot。
// 名称：paintFinishSlot
// 地址：0x41fec4aa
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpRollingText::paintFinishSlot() */

void SpRollingText::paintFinishSlot(void)

{
  int in_r0;
  undefined4 uVar1;
  int iVar2;
  QFontMetrics aQStack_20 [4];
  QString aQStack_1c [8];

  if ((*(char *)(in_r0 + 0x3c) != '\0') && (*(int *)(in_r0 + 0x40) == *(int *)(in_r0 + 0x44))) {
    iVar2 = *(int *)(in_r0 + 0x30) + 1;
    *(int *)(in_r0 + 0x30) = iVar2;
    if (*(int *)(in_r0 + 0x34) <= iVar2) {
      QString::remove(in_r0 + 0x20,0);
      iVar2 = *(int *)(in_r0 + 0x2c);
      *(int *)(in_r0 + 0x2c) = iVar2 + 1;
      QString::append(in_r0 + 0x20,
                      *(undefined2 *)
                       (*(int *)(in_r0 + 0x1c) + iVar2 * 2 + *(int *)(*(int *)(in_r0 + 0x1c) + 0xc))
                     );
      *(undefined4 *)(in_r0 + 0x30) = 0;
      QFontMetrics::QFontMetrics(aQStack_20,(QFont *)(*(int *)(in_r0 + 0x14) + 0x28));
      QString::left((int)aQStack_1c);
      uVar1 = QFontMetrics::width((QString *)aQStack_20,(int)aQStack_1c);
      *(undefined4 *)(in_r0 + 0x34) = uVar1;
      QString::~QString(aQStack_1c);
      QFontMetrics::~QFontMetrics(aQStack_20);
    }
    if (*(int *)(*(int *)(in_r0 + 0x1c) + 4) <= *(int *)(in_r0 + 0x2c)) {
      *(undefined4 *)(in_r0 + 0x2c) = 0;
    }
  }
  return;
}
