// 功能：QListView：设置 BatchSize。
// 名称：setBatchSize
// 地址：0x419304a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::setBatchSize(int) */

void __thiscall QListView::setBatchSize(QListView *this,int param_1)

{
  char local_1c [8];
  char *local_14;

  if (param_1 < 1) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -0x6e;
    local_1c[5] = '\x01';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/itemviews/qlistview.cpp";
    QMessageLogger::warning(local_1c,"Invalid batchSize (%d)",param_1,"default",this);
  }
  else {
    *(int *)(*(int *)(this + 4) + 0x2f0) = param_1;
  }
  return;
}
