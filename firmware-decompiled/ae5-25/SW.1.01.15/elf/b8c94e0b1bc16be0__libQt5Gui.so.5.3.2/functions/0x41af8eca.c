// 功能：QImageReader：设置 BackgroundColor。
// 名称：setBackgroundColor
// 地址：0x41af8eca
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::setBackgroundColor(QColor const&) */

void QImageReader::setBackgroundColor(QColor *param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  QColor aQStack_28 [20];

  iVar1 = FUN_41af89a4(*(undefined4 *)param_1);
  if ((iVar1 != 0) &&
     (iVar1 = (**(code **)(**(int **)(*(int *)param_1 + 0x10) + 0x20))
                        (*(int **)(*(int *)param_1 + 0x10),0xd), iVar1 != 0)) {
    piVar2 = *(int **)(*(int *)param_1 + 0x10);
    pcVar3 = *(code **)(*piVar2 + 0x1c);
    QColor::operator_cast_to_QVariant(aQStack_28);
    (*pcVar3)(piVar2,0xd,aQStack_28);
    ::QVariant::~QVariant((QVariant *)aQStack_28);
  }
  return;
}
