// 功能：构造 QWidgetPrivate 对象。
// 名称：QWidgetPrivate
// 地址：0x418805ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::QWidgetPrivate(int) */

QWidgetPrivate * __thiscall QWidgetPrivate::QWidgetPrivate(QWidgetPrivate *this,int param_1)

{
  char *pcVar1;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  QObjectPrivate::QObjectPrivate((QObjectPrivate *)this,param_1);
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined ***)this = &PTR__QWidgetPrivate_41a287d0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  QRegion::QRegion((QRegion *)(this + 0x6c));
  QRegion::QRegion((QRegion *)(this + 0x70));
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 **)(this + 0x74) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x78) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0xffffffff;
  *(undefined4 *)(this + 0xb0) = 0xffffffff;
  QPalette::QPalette((QPalette *)(this + 0xb4));
  QFont::QFont((QFont *)(this + 0xbc));
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0xffffffff;
  *(undefined4 *)(this + 0xd0) = 0xffffffff;
  *(undefined4 *)(this + 0xd4) = 0x550000;
  QSizePolicy::setControlType((QSizePolicy *)(this + 0xd4),1);
  QLocale::QLocale((QLocale *)(this + 0xd8));
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 **)(this + 0xe4) = &QListData::shared_null;
  *(undefined4 **)(this + 0xe8) = &QMapDataBase::shared_null;
  *(uint *)(this + 0xfc) = *(uint *)(this + 0xfc) & 0xfc000000 | 0x11111;
  if (QCoreApplication::self != 0) goto LAB_418806d4;
  local_2c[4] = '(';
  local_2c[5] = '\x01';
  local_2c[6] = '\0';
  local_2c[7] = '\0';
  pcVar1 = "QWidget: Must construct a QApplication before a QWidget";
  while( true ) {
    local_1c = "default";
    local_20 = "QWidgetPrivate::QWidgetPrivate(int)";
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qwidget.cpp";
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    QMessageLogger::fatal(local_2c,pcVar1);
LAB_418806d4:
    if (param_1 == 0x50302) break;
    local_2c[4] = '-';
    local_2c[5] = '\x01';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    pcVar1 = "Cannot mix incompatible Qt libraries";
  }
  this[0x10] = (QWidgetPrivate)((byte)this[0x10] | 1);
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0xf4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0xf8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return this;
}
