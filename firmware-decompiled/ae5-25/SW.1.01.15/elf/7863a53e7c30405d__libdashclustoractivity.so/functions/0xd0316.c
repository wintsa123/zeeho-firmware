// 功能：QPixmap：执行赋值操作。
// 名称：operator=
// 地址：0xd0316
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QPixmap::TEMPNAMEPLACEHOLDERVALUE(QPixmap&&) */

QPixmap * __thiscall QPixmap::operator=(QPixmap *this,QPixmap *param_1)

{
  undefined4 uVar1;
  int iVar2;
  QPixmap *apQStack_14 [2];

  iVar2 = *(int *)(param_1 + 0x14);
  uVar1 = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  if (iVar2 == 3) {
    *(undefined4 *)(this + 0x14) = 3;
    apQStack_14[0] = param_1;
    QPixmap::colorTable();
    QPixmap::setColorTable(this,(QVector<unsigned_int> *)apQStack_14);
    QVector<unsigned_int>::~QVector((QVector<unsigned_int> *)apQStack_14);
  }
  return this;
}
