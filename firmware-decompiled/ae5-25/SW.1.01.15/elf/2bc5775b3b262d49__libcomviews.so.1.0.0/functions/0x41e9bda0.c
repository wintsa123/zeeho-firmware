// 功能：构造 ComVolumeView 对象。
// 名称：ComVolumeView
// 地址：0x41e9bda0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeView::ComVolumeView(VolumeType, QRect, QWidget*) */

ComVolumeView * __thiscall ComVolumeView::ComVolumeView(ComVolumeView *this,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  void *pvVar3;
  QTimer *this_00;
  undefined4 uVar4;
  int iVar5;
  QList<SpMaskBackground*> *this_01;
  code *pcVar6;
  undefined4 in_stack_00000008;
  Connection aCStack_54 [4];
  Connection aCStack_50 [4];
  Connection aCStack_4c [4];
  Connection aCStack_48 [4];
  Connection aCStack_44 [4];
  Connection aCStack_40 [4];
  undefined4 local_3c;
  int *local_38;
  int local_34;
  int *local_30;
  int local_2c;

  QWidget::QWidget((QWidget *)this,in_stack_00000008,0);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR_metaObject_41f044dc;
  *(undefined ***)(this + 8) = &PTR__ComVolumeView_41f045ac;
  pvVar3 = operator_new(0x90);
  this_01 = (QList<SpMaskBackground*> *)(this + 0x20);
  *(void **)(this + 0x1c) = pvVar3;
  *(undefined2 *)(this + 0x24) = 0x1200;
  *(undefined4 **)(this + 0x20) = &QListData::shared_null;
  *(undefined4 *)(this + 0x28) = param_2;
  piVar2 = ComStrIdConst::systemVolume;
  iVar5 = *ComStrIdConst::systemVolume;
  *(int **)(this + 0x2c) = ComStrIdConst::systemVolume;
  if (1 < iVar5 + 1U) {
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  this[0x30] = (ComVolumeView)((byte)this[0x30] & 0xfe);
  Ui_ComVolumeForm::setupUi(*(Ui_ComVolumeForm **)(this + 0x1c),(QWidget *)this);
  local_30 = *(int **)(this + 0x20);
  *(undefined4 **)(this + 0x20) = &QListData::shared_null;
  QList<SpMaskBackground*>::~QList((QList<SpMaskBackground*> *)&local_30);
  QList<SpMaskBackground*>::append(this_01,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x3c));
  QList<SpMaskBackground*>::append(this_01,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x7c));
  QList<SpMaskBackground*>::append(this_01,(SpMaskBackground **)(*(int *)(this + 0x1c) + 100));
  QList<SpMaskBackground*>::append(this_01,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x40));
  QList<SpMaskBackground*>::append(this_01,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x44));
  QList<SpMaskBackground*>::append(this_01,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x68));
  QList<SpMaskBackground*>::append(this_01,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x48));
  QList<SpMaskBackground*>::append(this_01,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x70));
  QList<SpMaskBackground*>::append(this_01,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x6c));
  QList<SpMaskBackground*>::append(this_01,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x4c));
  QList<SpMaskBackground*>::append(this_01,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x50));
  QList<SpMaskBackground*>::append(this_01,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x54));
  QList<SpMaskBackground*>::append(this_01,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x58));
  QList<SpMaskBackground*>::append(this_01,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x78));
  QList<SpMaskBackground*>::append(this_01,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x5c));
  QList<SpMaskBackground*>::append(this_01,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x74));
  QList<SpMaskBackground*>::append(this_01,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x60));
  QList<SpMaskBackground*>::append(this_01,(SpMaskBackground **)(*(int *)(this + 0x1c) + 0x80));
  this[0x24] = (ComVolumeView)
               ((char)*(undefined4 *)(*(int *)(this + 0x20) + 0xc) -
               (char)*(undefined4 *)(*(int *)(this + 0x20) + 8));
  QWidget::setGeometry(this);
  QWidget::setAttribute(this,0x33,1);
  spappframework::ModuleManager::self();
  pcVar6 = *(code **)(*local_38 + 0x30);
  local_3c = QString::fromAscii_helper("info",4);
  (*pcVar6)((QList<SpMaskBackground*> *)&local_30,local_38,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  if (local_30 != (int *)0x0) {
    uVar4 = (**(code **)(*local_30 + 0x40))();
    QObject::connect(aCStack_54,this,"2syncVolumeInfo()",uVar4,"1tirggerSysVolumeSync()",0);
    QMetaObject::Connection::~Connection(aCStack_54);
    uVar4 = (**(code **)(*local_30 + 0x40))();
    QObject::connect(aCStack_50,this,"2setSystemVolume(int)",uVar4,"1setSysVolume(int)",0);
    QMetaObject::Connection::~Connection(aCStack_50);
    uVar4 = (**(code **)(*local_30 + 0x40))();
    QObject::connect(aCStack_4c,this,"2setMuteState(bool)",uVar4,"1setMute(bool)",0);
    QMetaObject::Connection::~Connection(aCStack_4c);
    uVar4 = (**(code **)(*local_30 + 0x40))();
    QObject::connect(aCStack_48,uVar4,"2volumeInfo(bool, int)",this,"1updateVolumeInfo(bool, int)",0
                    );
    QMetaObject::Connection::~Connection(aCStack_48);
    uVar4 = (**(code **)(*local_30 + 0x40))();
    QObject::connect(aCStack_44,uVar4,"2systemVolumeChanged(int)",this,"1systemVolumeChanged(int)",0
                    );
    QMetaObject::Connection::~Connection(aCStack_44);
    uVar4 = (**(code **)(*local_30 + 0x40))();
    QObject::connect(aCStack_40,uVar4,"2muteStateChanged(bool)",this,"1muteStateChanged(bool)",0);
    QMetaObject::Connection::~Connection(aCStack_40);
  }
  this_00 = operator_new(0x18);
  QTimer::QTimer(this_00,(QObject *)this);
  *(QTimer **)(this + 0x18) = this_00;
  QTimer::setInterval((int)this_00);
  QObject::connect((QString *)&local_3c,*(undefined4 *)(this + 0x18),"2timeout()",this,
                   "1timeOutSlot()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_3c);
  initVolumeVal((VolumeType *)this);
  if (local_2c != 0) {
    FUN_41e9a8d2();
  }
  if (local_34 != 0) {
    FUN_41e9a8d2();
  }
  return this;
}
