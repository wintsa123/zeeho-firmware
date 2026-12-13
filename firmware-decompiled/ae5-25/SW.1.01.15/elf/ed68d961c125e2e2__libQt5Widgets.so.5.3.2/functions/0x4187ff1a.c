// 功能：QStackedLayout：添加 Item。
// 名称：addItem
// 地址：0x4187ff1a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedLayout::addItem(QLayoutItem*) */

void __thiscall QStackedLayout::addItem(QStackedLayout *this,QLayoutItem *param_1)

{
  int iVar1;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = (**(code **)(*(int *)param_1 + 0x34))(param_1);
  if (iVar1 == 0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x48;
    local_24[5] = '\x01';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qstackedlayout.cpp";
    local_18 = "virtual void QStackedLayout::addItem(QLayoutItem*)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QStackedLayout::addItem: Only widgets can be added");
  }
  else {
    addWidget((QWidget *)this);
    (**(code **)(*(int *)param_1 + 4))(param_1);
  }
  return;
}
