// 功能：实现 titleHeight：处理相关业务逻辑；调用 QDockWidgetLayout::titleHeight、QLayout::parentWidget、QMetaObject::cast、widgetForRole、QFontMetrics::QFontMetrics，根据条件分支处理，返回处理结果。
// 名称：titleHeight
// 地址：0x418d4ed2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidgetLayout::titleHeight() const */

int __thiscall QDockWidgetLayout::titleHeight(QDockWidgetLayout *this)

{
  QDockWidgetLayout QVar1;
  QWidget *this_00;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QFontMetrics aQStack_2c [4];
  int local_28;
  int iStack_24;
  int local_20;
  int local_1c;

  QLayout::parentWidget((QLayout *)this);
  this_00 = (QWidget *)QMetaObject::cast((QObject *)&QDockWidget::staticMetaObject);
  piVar2 = (int *)widgetForRole(this,3);
  if (piVar2 == (int *)0x0) {
    piVar2 = *(int **)(*(int *)(this + 0x14) + *(int *)(*(int *)(this + 0x14) + 0xc) + 4);
    if (piVar2 == (int *)0x0) {
      iStack_24 = 0;
      local_28 = 0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0x34))(piVar2,0);
      (**(code **)(*piVar2 + 0x38))(&local_28,piVar2);
    }
    piVar2 = *(int **)(*(int *)(this + 0x14) + *(int *)(*(int *)(this + 0x14) + 0xc) + 8);
    if (piVar2 == (int *)0x0) {
      local_1c = 0;
      local_20 = 0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0x34))();
      (**(code **)(*piVar2 + 0x38))(&local_20,piVar2);
    }
    if (this[0x10] != (QDockWidgetLayout)0x0) {
      iStack_24 = local_28;
      local_1c = local_20;
    }
    iVar5 = iStack_24;
    if (iStack_24 < local_1c) {
      iVar5 = local_1c;
    }
    QFontMetrics::QFontMetrics(aQStack_2c,(QFont *)(*(int *)(this_00 + 0x14) + 0x28));
    piVar2 = (int *)QWidget::style(this_00);
    iVar3 = (**(code **)(*piVar2 + 0x70))(piVar2,0x49,0,this_00);
    iVar4 = QFontMetrics::height();
    iVar4 = iVar4 + iVar3 * 2;
    local_20 = iVar5 + 2;
    if (iVar5 + 2 < iVar4) {
      local_20 = iVar4;
    }
    QFontMetrics::~QFontMetrics(aQStack_2c);
  }
  else {
    QVar1 = this[0x10];
    (**(code **)(*piVar2 + 0x38))(&local_20);
    if (QVar1 == (QDockWidgetLayout)0x0) {
      local_20 = local_1c;
    }
  }
  return local_20;
}
