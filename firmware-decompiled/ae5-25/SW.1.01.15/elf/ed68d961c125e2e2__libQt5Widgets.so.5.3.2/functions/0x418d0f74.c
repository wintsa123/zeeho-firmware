// 功能：实现 stepBy：处理相关业务逻辑；调用 QDateTimeEdit::stepBy、FUN_418c1466、displayedSections、QDateTimeParser::sectionType、FUN_418cfbac，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：stepBy
// 地址：0x418d0f74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::stepBy(int) */

void __thiscall QDateTimeEdit::stepBy(QDateTimeEdit *this,int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  QDateTime aQStack_2c [4];
  QVariant aQStack_28 [20];

  piVar3 = *(int **)(this + 4);
  iVar1 = FUN_418c1466(piVar3);
  if ((iVar1 != 0) && (iVar1 = displayedSections(this), iVar1 != 1)) {
    for (iVar1 = 0; iVar1 < *(int *)(piVar3[0x75] + 4); iVar1 = iVar1 + 1) {
      iVar2 = QDateTimeParser::sectionType((int)(piVar3 + 0x70));
      if (iVar2 != 1) {
        piVar3[0x71] = iVar1;
        break;
      }
    }
  }
  FUN_418cfbac(aQStack_2c,piVar3,piVar3[0x71],param_1,0);
  ::QVariant::QVariant(aQStack_28,aQStack_2c);
  FUN_418c2642(piVar3,aQStack_28,0,1);
  ::QVariant::~QVariant(aQStack_28);
  QDateTime::~QDateTime(aQStack_2c);
  (**(code **)(*piVar3 + 0x40))(aQStack_28,piVar3);
  FUN_418d0d2c(piVar3,piVar3 + 0x44,aQStack_28);
  FUN_4186e0ca(aQStack_28);
  FUN_418d0e32(piVar3,piVar3[0x71],0);
  FUN_418d0798(piVar3);
  return;
}
