// 功能：构造 QDesktopWidget 对象。
// 名称：QDesktopWidget
// 地址：0x418926c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDesktopWidget::QDesktopWidget() */

QDesktopWidget * __thiscall QDesktopWidget::QDesktopWidget(QDesktopWidget *this)

{
  QWidgetPrivate *this_00;
  int iVar1;
  undefined4 uVar2;
  QArrayData *local_1c [2];

  this_00 = operator_new(0x104);
  QWidgetPrivate::QWidgetPrivate(this_00,0x50302);
  *(undefined ***)this_00 = &PTR_FUN_418929dc_1_41a28bc4;
  *(undefined4 **)(this_00 + 0x100) = &QListData::shared_null;
  QWidget::QWidget((QWidget *)this,this_00,0,0x11);
  uVar2 = *(undefined4 *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a28be8;
  *(undefined ***)(this + 8) = &PTR__QDesktopWidget_41a28cb8;
  local_1c[0] = (QArrayData *)QString::fromLatin1_helper("desktop",7);
  QObject::setObjectName((QString *)this);
  iVar1 = FUN_4186e0b6(local_1c[0]);
  if (iVar1 == 0) {
    QArrayData::deallocate(local_1c[0],2,4);
  }
  FUN_4189245c(uVar2);
  QObject::connect((Connection *)local_1c,QCoreApplication::self,"2screenAdded(QScreen*)",this,
                   "1_q_updateScreens()",0);
  QMetaObject::Connection::~Connection((Connection *)local_1c);
  return this;
}
