// 功能：SetupBongiovi：初始化 ListModle。
// 名称：initListModle
// 地址：0x93380
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongiovi::initListModle(QString const&, QString const&) */

void __thiscall SetupBongiovi::initListModle(SetupBongiovi *this,QString *param_1,QString *param_2)

{
  uint uVar1;
  uint uVar2;
  SetupBongioviModel *pSVar3;
  QString *pQVar4;
  QList aQStack_34 [4];
  QString aQStack_30 [4];
  QString aQStack_2c [8];

  QMetaObject::tr((char *)aQStack_2c,(char *)&staticMetaObject,0xb183c);
  QMap<QString,QString>::insert
            ((QMap<QString,QString> *)(this + 0x48),(QString *)&SetupStrIdConst::setupProfileDefault
             ,aQStack_2c);
  QString::~QString(aQStack_2c);
  QString::QString(aQStack_2c,"opTest1");
  QMetaObject::tr((char *)aQStack_30,(char *)&staticMetaObject,0xb184c);
  QMap<QString,QString>::insert((QMap<QString,QString> *)(this + 0x4c),aQStack_2c,aQStack_30);
  QString::~QString(aQStack_30);
  QString::~QString(aQStack_2c);
  QMap<QString,QString>::keys();
  QList<QString>::QList(aQStack_34);
  QList<QString>::~QList((QList<QString> *)aQStack_2c);
  QMap<QString,QString>::keys();
  QList<QString>::QList((QList *)aQStack_30);
  QList<QString>::~QList((QList<QString> *)aQStack_2c);
  uVar1 = QList<QString>::indexOf((QList<QString> *)aQStack_34,param_1,0);
  uVar2 = QList<QString>::indexOf((QList<QString> *)aQStack_30,param_2,0);
  pSVar3 = operator_new(0x14);
  SetupBongioviModel::SetupBongioviModel(pSVar3,(QObject *)this);
  *(SetupBongioviModel **)(this + 0x38) = pSVar3;
  pSVar3 = operator_new(0x14);
  SetupBongioviModel::SetupBongioviModel(pSVar3,(QObject *)this);
  *(SetupBongioviModel **)(this + 0x3c) = pSVar3;
  pSVar3 = *(SetupBongioviModel **)(this + 0x38);
  QMap<QString,QString>::values();
  SetupBongioviModel::setListData(pSVar3,aQStack_2c);
  QList<QString>::~QList((QList<QString> *)aQStack_2c);
  pSVar3 = *(SetupBongioviModel **)(this + 0x3c);
  QMap<QString,QString>::values();
  SetupBongioviModel::setListData(pSVar3,aQStack_2c);
  QList<QString>::~QList((QList<QString> *)aQStack_2c);
  SetupBongioviModel::setLightIndex
            (*(SetupBongioviModel **)(this + 0x3c),uVar1 & ~((int)uVar1 >> 0x1f));
  SetupBongioviModel::setLightIndex
            (*(SetupBongioviModel **)(this + 0x38),uVar2 & ~((int)uVar2 >> 0x1f));
  pQVar4 = *(QString **)(*(int *)(this + 0x20) + 0x80);
  SetupBongioviModel::getLightStr();
  QLabel::setText(pQVar4);
  QString::~QString(aQStack_2c);
  pQVar4 = *(QString **)(*(int *)(this + 0x20) + 0xa8);
  SetupBongioviModel::getLightStr();
  QLabel::setText(pQVar4);
  QString::~QString(aQStack_2c);
  QList<QString>::~QList((QList<QString> *)aQStack_30);
  QList<QString>::~QList((QList<QString> *)aQStack_34);
  return;
}
