// 功能：QTableWidget：设置 Item。
// 名称：setItem
// 地址：0x4194e690
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::setItem(int, int, QTableWidgetItem*) */

void __thiscall
QTableWidget::setItem(QTableWidget *this,int param_1,int param_2,QTableWidgetItem *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  if (param_3 == (QTableWidgetItem *)0x0) {
    piVar2 = (int *)takeItem(this,param_1,param_2);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  else if (*(int *)(param_3 + 0xc) == 0) {
    iVar3 = *(int *)(this + 4);
    *(QTableWidget **)(param_3 + 0xc) = this;
    uVar1 = FUN_4194f64c(*(undefined4 *)(iVar3 + 0x18c));
    FUN_4194e2b4(uVar1,param_1,param_2,param_3);
  }
  else {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = -0x56;
    local_2c[5] = '\a';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/itemviews/qtablewidget.cpp";
    local_20 = "void QTableWidget::setItem(int, int, QTableWidgetItem*)";
    local_1c = "default";
    QMessageLogger::warning
              (local_2c,
               "QTableWidget: cannot insert an item that is already owned by another QTableWidget");
  }
  return;
}
