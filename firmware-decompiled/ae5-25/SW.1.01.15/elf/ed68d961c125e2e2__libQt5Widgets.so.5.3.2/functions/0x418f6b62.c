// 功能：实现 insertPermanentWidget：设置、写入或发送数据；调用 QStatusBar::insertPermanentWidget、operator_new、FUN_418f6e9a、FUN_418f6eb4、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：insertPermanentWidget
// 地址：0x418f6b62
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStatusBar::insertPermanentWidget(int, QWidget*, int) */

int __thiscall
QStatusBar::insertPermanentWidget(QStatusBar *this,int param_1,QWidget *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *local_30;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  if (param_2 == (QWidget *)0x0) {
    param_1 = -1;
  }
  else {
    iVar3 = *(int *)(this + 4);
    local_30 = operator_new(0xc);
    *local_30 = param_3;
    local_30[1] = (int)param_2;
    iVar2 = iVar3 + 0x100;
    *(undefined1 *)(local_30 + 2) = 1;
    if (((param_1 < 0) || (iVar1 = FUN_418f6e9a(iVar2), iVar1 < param_1)) ||
       ((iVar3 = FUN_418f6eb4(iVar3), -1 < iVar3 && (param_1 <= iVar3)))) {
      local_2c[0] = '\x01';
      local_2c[1] = '\0';
      local_2c[2] = '\0';
      local_2c[3] = '\0';
      local_2c[4] = 'u';
      local_2c[5] = '\x01';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      local_24 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qstatusbar.cpp";
      local_20 = "int QStatusBar::insertPermanentWidget(int, QWidget*, int)";
      local_1c = "default";
      QMessageLogger::warning
                (local_2c,
                 "QStatusBar::insertPermanentWidget: Index out of range (%d), appending widget",
                 param_1);
      param_1 = FUN_418f6e9a(iVar2);
    }
    FUN_418f6f56(iVar2,param_1,&local_30);
    reformat(this);
    iVar2 = FUN_418739be(param_2,0x10);
    if ((iVar2 == 0) || (iVar2 = FUN_418739be(param_2,0x45), iVar2 == 0)) {
      QWidget::show(param_2);
    }
  }
  return param_1;
}
