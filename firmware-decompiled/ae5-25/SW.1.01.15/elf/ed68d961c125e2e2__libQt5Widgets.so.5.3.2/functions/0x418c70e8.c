// 功能：功能未能确认；可见对 QWidget::locale、QLocale::standaloneMonthName 的调用。
// 名称：FUN_418c70e8
// 地址：0x418c70e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c70e8(int param_1)

{
  undefined4 *puVar1;
  int local_24;
  QString aQStack_20 [4];
  QLocale aQStack_1c [8];

  local_24 = 1;
  do {
    QWidget::locale();
    QLocale::standaloneMonthName(aQStack_20,aQStack_1c,local_24,0);
    QLocale::~QLocale(aQStack_1c);
    puVar1 = (undefined4 *)FUN_418c86ea(param_1 + 0x128,&local_24);
    QAction::setText((QAction *)*puVar1,aQStack_20);
    FUN_4186e0ca(aQStack_20);
    local_24 = local_24 + 1;
  } while (local_24 < 0xd);
  return;
}
