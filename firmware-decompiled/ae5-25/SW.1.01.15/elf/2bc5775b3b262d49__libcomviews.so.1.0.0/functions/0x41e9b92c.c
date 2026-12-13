// 功能：构造 ComVolumeWidget 对象。
// 名称：ComVolumeWidget
// 地址：0x41e9b92c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeWidget::ComVolumeWidget(QRect, QWidget*) */

ComVolumeWidget * __thiscall
ComVolumeWidget::ComVolumeWidget
          (ComVolumeWidget *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  Ui_ComVolumeForm *this_00;
  QTimer *this_01;
  QList<SpMaskBackground*> *this_02;
  undefined4 local_2c;

  local_2c = param_4;
  QWidget::QWidget((QWidget *)this,param_6,0,param_4,this,param_2,param_3);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR_metaObject_41f045d4;
  *(undefined ***)(this + 8) = &PTR__ComVolumeWidget_41f046a4;
  this_00 = operator_new(0x90);
  *(Ui_ComVolumeForm **)(this + 0x1c) = this_00;
  this_02 = (QList<SpMaskBackground*> *)(this + 0x20);
  *(undefined2 *)(this + 0x24) = 0x1200;
  *(undefined4 **)(this + 0x20) = &QListData::shared_null;
  *(undefined4 **)(this + 0x28) = &QArrayData::shared_null;
  this[0x2c] = (ComVolumeWidget)0x0;
  Ui_ComVolumeForm::setupUi(this_00,(QWidget *)this);
  local_2c = *(undefined4 *)(this + 0x20);
  *(undefined4 **)(this + 0x20) = &QListData::shared_null;
  QList<SpMaskBackground*>::~QList((QList<SpMaskBackground*> *)&local_2c);
  QList<SpMaskBackground*>::append(this_02,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x3c));
  QList<SpMaskBackground*>::append(this_02,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x7c));
  QList<SpMaskBackground*>::append(this_02,(SpMaskBackground **)(*(int *)(this + 0x1c) + 100));
  QList<SpMaskBackground*>::append(this_02,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x40));
  QList<SpMaskBackground*>::append(this_02,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x44));
  QList<SpMaskBackground*>::append(this_02,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x68));
  QList<SpMaskBackground*>::append(this_02,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x48));
  QList<SpMaskBackground*>::append(this_02,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x70));
  QList<SpMaskBackground*>::append(this_02,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x6c));
  QList<SpMaskBackground*>::append(this_02,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x4c));
  QList<SpMaskBackground*>::append(this_02,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x50));
  QList<SpMaskBackground*>::append(this_02,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x54));
  QList<SpMaskBackground*>::append(this_02,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x58));
  QList<SpMaskBackground*>::append(this_02,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x78));
  QList<SpMaskBackground*>::append(this_02,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x5c));
  QList<SpMaskBackground*>::append(this_02,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x74));
  QList<SpMaskBackground*>::append(this_02,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x60));
  QList<SpMaskBackground*>::append(this_02,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x80));
  QWidget::setGeometry(this);
  QWidget::setAttribute(this,0x33,1);
  updateMuteIcon(this,(bool)this[0x2c]);
  updateVolume(this,(uchar)this[0x25]);
  this_01 = operator_new(0x18);
  QTimer::QTimer(this_01,(QObject *)this);
  *(QTimer **)(this + 0x18) = this_01;
  QTimer::setInterval((int)this_01);
  QObject::connect((QList<SpMaskBackground*> *)&local_2c,*(undefined4 *)(this + 0x18),"2timeout()",
                   this,"1timeOutSlot()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_2c);
  timeReset(this);
  return this;
}
