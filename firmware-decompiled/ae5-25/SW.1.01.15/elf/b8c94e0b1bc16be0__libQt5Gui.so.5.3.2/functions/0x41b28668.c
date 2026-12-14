// 功能：实现 adjustSize：检查条件或比较数据并返回判断结果；调用 QTextDocument::adjustSize、defaultFont、QFontMetrics::QFontMetrics、QFontMetrics::width、VectorSignedToFloat，根据条件分支处理，返回处理结果。
// 名称：adjustSize
// 地址：0x41b28668
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::adjustSize() */

void __thiscall QTextDocument::adjustSize(QTextDocument *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  QFontMetrics aQStack_34 [4];
  QFont aQStack_30 [8];
  undefined8 local_28;

  defaultFont();
  QFontMetrics::QFontMetrics(aQStack_34,aQStack_30);
  iVar1 = QFontMetrics::width(aQStack_34,0x78);
  iVar1 = iVar1 * 0x50;
  fVar5 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  setTextWidth(fVar5);
  piVar2 = (int *)documentLayout(this);
  local_28 = (**(code **)(*piVar2 + 0x3c))();
  in_fpscr = in_fpscr & 0xfffffff;
  if ((float)local_28 != 0.0) {
    fVar5 = ((float)((ulonglong)local_28 >> 0x20) * 5.0 * (float)local_28) / 3.0;
    iVar3 = qt_int_sqrt((uint)(0.0 < fVar5) * (int)fVar5);
    iVar4 = iVar1;
    if (iVar3 <= iVar1) {
      iVar4 = iVar3;
    }
    fVar5 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    setTextWidth(fVar5);
    piVar2 = (int *)documentLayout(this);
    uVar6 = (**(code **)(*piVar2 + 0x3c))();
    fVar5 = (float)((ulonglong)uVar6 >> 0x20);
    fVar7 = (float)VectorSignedToFloat(iVar3 * 3,(byte)(in_fpscr >> 0x16) & 3);
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar7 < fVar5 * 5.0) {
      fVar5 = (fVar5 + fVar5) * (float)uVar6;
      iVar4 = qt_int_sqrt((uint)(0.0 < fVar5) * (int)fVar5);
      if (iVar1 <= iVar4) {
        iVar4 = iVar1;
      }
      fVar5 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      setTextWidth(fVar5);
    }
  }
  fVar5 = (float)idealWidth(this);
  setTextWidth(fVar5);
  QFontMetrics::~QFontMetrics(aQStack_34);
  QFont::~QFont(aQStack_30);
  return;
}
