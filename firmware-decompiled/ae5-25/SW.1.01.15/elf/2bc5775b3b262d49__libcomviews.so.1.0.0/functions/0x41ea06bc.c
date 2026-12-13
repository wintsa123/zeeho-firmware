// 功能：构造 SetupDevicesModel 对象。
// 名称：SetupDevicesModel
// 地址：0x41ea06bc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDevicesModel::SetupDevicesModel(QObject*) */

SetupDevicesModel * __thiscall
SetupDevicesModel::SetupDevicesModel(SetupDevicesModel *this,QObject *param_1)

{
  int iVar1;
  int iVar2;
  QPixmap *this_00;
  QString aQStack_30 [24];

  QAbstractListModel::QAbstractListModel((QAbstractListModel *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_41f050e8;
  *(undefined4 **)(this + 0x10) = &QListData::shared_null;
  QPixmap::QPixmap((QPixmap *)(this + 0x14));
  this_00 = (QPixmap *)(this + 0x2c);
  QPixmap::QPixmap(this_00);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  QString::QString(aQStack_30,":/images/06_wifi_aa");
  QPixmap::load((QPixmap *)(this + 0x14),aQStack_30,0);
  QString::~QString(aQStack_30);
  iVar1 = QPixmap::width();
  iVar2 = QPixmap::height();
  QPixmap::QPixmap((QPixmap *)aQStack_30,iVar1,iVar2);
  QPixmap::operator=(this_00,(QPixmap *)aQStack_30);
  QPixmap::~QPixmap((QPixmap *)aQStack_30);
  QColor::setRgb((int)aQStack_30,0,0,0);
  QPixmap::fill((QColor *)this_00);
  return this;
}
