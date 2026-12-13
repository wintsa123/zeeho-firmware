// 功能：QDialogButtonBox：添加 Button。
// 名称：addButton
// 地址：0x418d41f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogButtonBox::addButton(QAbstractButton*, QDialogButtonBox::ButtonRole) */

void __thiscall
QDialogButtonBox::addButton(QDialogButtonBox *this,QAbstractButton *param_1,uint param_3)

{
  undefined4 uVar1;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  if (param_3 < 9) {
    uVar1 = *(undefined4 *)(this + 4);
    removeButton(this,param_1);
    QWidget::setParent((QWidget *)param_1,(QWidget *)this);
    FUN_418d3cdc(uVar1,param_1,param_3,1);
  }
  else {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = -3;
    local_2c[5] = '\x02';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qdialogbuttonbox.cpp";
    local_20 = "void QDialogButtonBox::addButton(QAbstractButton*, QDialogButtonBox::ButtonRole)";
    local_1c = "default";
    QMessageLogger::warning
              (local_2c,"QDialogButtonBox::addButton: Invalid ButtonRole, button not added");
  }
  return;
}
