// 功能：音频流类型音量变化处理：若列表已存在则更新模型并刷新，否则新建 ComListView 绑定旋转/退出/按键/刷新信号并发送 setupmodule 事件。
// 名称：streamTypeVolumeChanged
// 地址：0x41e99c00
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControlPrivate::streamTypeVolumeChanged(QMap<QString, int>, bool, bool) */

void __thiscall
BaseControlPrivate::streamTypeVolumeChanged
          (BaseControlPrivate *this,QMap *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  ComListView *pCVar3;
  QWeakPointer<QObject> *this_00;
  BaseControl *pBVar4;
  QString aQStack_44 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  this_00 = (QWeakPointer<QObject> *)(this + 0xc);
  iVar1 = QWeakPointer<QObject>::isNull(this_00);
  if (iVar1 == 0) {
    pCVar3 = (ComListView *)QWeakPointer<QObject>::data(this_00);
    ComListView::updateModel(pCVar3,param_2);
    pCVar3 = (ComListView *)QWeakPointer<QObject>::data(this_00);
    ComListView::refreshItemAll(pCVar3);
    uVar2 = QWeakPointer<QObject>::data(this_00);
    QWidget::setFocus(uVar2,7);
    pCVar3 = (ComListView *)QWeakPointer<QObject>::data(this_00);
    ComListView::timeReset(pCVar3);
  }
  else {
    pBVar4 = *(BaseControl **)this;
    spappframework::UIManager::getDeskTopRect();
    uVar2 = spappframework::UIManager::getUIHerarchy(0);
    pCVar3 = operator_new(0x34);
    ComListView::ComListView(pCVar3,local_38,uStack_34,uStack_30,local_2c,uVar2,param_2);
    QWeakPointer<QObject>::assign<QObject>((QObject *)this_00);
    uVar2 = QWeakPointer<QObject>::data(this_00);
    QObject::connect((Connection *)&local_38,uVar2,"2valueChangeSig(QString, int)",
                     *(undefined4 *)this,"1volumeChangedByRotary(QString, int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_38);
    uVar2 = QWeakPointer<QObject>::data(this_00);
    QObject::connect((Connection *)&local_38,uVar2,"2exitListSig(bool)",*(undefined4 *)this,
                     "1exitListSlot(bool)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_38);
    uVar2 = QWeakPointer<QObject>::data(this_00);
    QObject::connect((Connection *)&local_38,uVar2,"2baseKeyEvent(int, bool)",*(undefined4 *)this,
                     "2baseKeyEvent(int, bool)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_38);
    uVar2 = QWeakPointer<QObject>::data(this_00);
    QObject::connect((Connection *)&local_38,uVar2,"2refreshAudioStreamType()",*(undefined4 *)this,
                     "1refreshAudioStreamType()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_38);
    iVar1 = QWeakPointer<QObject>::isNull(this_00);
    if ((iVar1 == 0) && (param_4 != 0)) {
      pCVar3 = (ComListView *)QWeakPointer<QObject>::data(this_00);
      ComListView::setMuteFlag(pCVar3,true);
    }
    QString::QString(aQStack_44,"setupmodule");
    QVariant::QVariant((QVariant *)&local_38,true);
    local_40 = 0;
    uStack_3c = 0;
    BaseControl::sendUserEvent
              (pBVar4,aQStack_44,0x18,(Connection *)&local_38,1,
               (QSharedPointer<EventPrivateData> *)&local_40);
    QSharedPointer<EventPrivateData>::~QSharedPointer((QSharedPointer<EventPrivateData> *)&local_40)
    ;
    QVariant::~QVariant((QVariant *)&local_38);
    QString::~QString(aQStack_44);
  }
  return;
}
