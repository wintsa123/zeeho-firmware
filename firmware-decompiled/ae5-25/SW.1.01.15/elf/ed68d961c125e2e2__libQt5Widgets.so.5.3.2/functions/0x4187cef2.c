// 功能：实现 parentWidget：处理相关业务逻辑；调用 QLayout::parentWidget、QMetaObject::cast、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：parentWidget
// 地址：0x4187cef2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::parentWidget() const */

int __thiscall QLayout::parentWidget(QLayout *this)

{
  QLayout *this_00;
  int iVar1;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  iVar1 = *(int *)(*(int *)(this + 4) + 8);
  if ((-1 < (int)((uint)*(byte *)(*(int *)(this + 4) + 0x54) << 0x1f)) && (iVar1 != 0)) {
    this_00 = (QLayout *)QMetaObject::cast((QObject *)&staticMetaObject);
    if (this_00 == (QLayout *)0x0) {
      local_1c[0] = '\x01';
      local_1c[1] = '\0';
      local_1c[2] = '\0';
      local_1c[3] = '\0';
      local_1c[4] = -0x17;
      local_1c[5] = '\x01';
      local_1c[6] = '\0';
      local_1c[7] = '\0';
      local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qlayout.cpp";
      local_10 = "QWidget* QLayout::parentWidget() const";
      local_c = "default";
      QMessageLogger::warning
                (local_1c,
                 "QLayout::parentWidget: A layout can only have another layout as a parent.");
      iVar1 = 0;
    }
    else {
      iVar1 = parentWidget(this_00);
    }
  }
  return iVar1;
}
