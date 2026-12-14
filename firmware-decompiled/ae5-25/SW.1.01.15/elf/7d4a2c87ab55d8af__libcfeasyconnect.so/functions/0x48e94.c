// 功能：切换翻译语言：在语言 QMap 中查找目标语言名，卸载旧 QTranslator，新建并加载 /tmp/sp/usr/local/share/%1.qm，最后安装该翻译器。
// 名称：ChangeLanguage
// 地址：0x48e94
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* Translator::ChangeLanguage(QString) */

void Translator::ChangeLanguage(QString *param_1)

{
  int iVar1;
  QTranslator *this;
  QString *pQVar2;
  undefined4 in_stack_ffffffa8;
  undefined2 uVar3;
  QString aQStack_44 [4];
  undefined4 *local_40;
  RefCount *local_3c;
  QString aQStack_38 [4];
  undefined4 *local_34;
  undefined4 *puStack_30;
  undefined4 *local_2c [2];

  uVar3 = (undefined2)((uint)in_stack_ffffffa8 >> 0x10);
  iVar1 = QMapData<QString,QString>::findNode(DAT_000d06f8,param_1);
  if (iVar1 != 0) {
    if (m_translator != (QTranslator *)0x0) {
      QCoreApplication::removeTranslator(m_translator);
      if (m_translator != (QTranslator *)0x0) {
        (**(code **)(*(int *)m_translator + 0x10))();
      }
    }
    this = operator_new(8);
    QTranslator::QTranslator(this,(QObject *)0x0);
    m_translator = this;
    QString::QString(aQStack_44,"/tmp/sp/usr/local/share/%1.qm");
    local_40 = &QArrayData::shared_null;
    iVar1 = QMapData<QString,QString>::findNode(DAT_000d06f8,param_1);
    if (iVar1 == 0) {
      pQVar2 = (QString *)&local_40;
    }
    else {
      pQVar2 = (QString *)(iVar1 + 0x10);
    }
    local_3c = *(RefCount **)pQVar2;
    QtPrivate::RefCount::ref(local_3c);
    QString::arg(aQStack_38,aQStack_44,(QString *)&local_3c,0,CONCAT22(uVar3,0x20));
    local_34 = &QArrayData::shared_null;
    puStack_30 = &QArrayData::shared_null;
    local_2c[0] = &QArrayData::shared_null;
    QTranslator::load((QString *)this,aQStack_38,(QString *)&local_34,(QString *)&puStack_30);
    QString::~QString((QString *)local_2c);
    QString::~QString((QString *)&puStack_30);
    QString::~QString((QString *)&local_34);
    QString::~QString(aQStack_38);
    QString::~QString((QString *)&local_3c);
    QString::~QString((QString *)&local_40);
    QString::~QString(aQStack_44);
    QCoreApplication::installTranslator(m_translator);
  }
  return;
}
