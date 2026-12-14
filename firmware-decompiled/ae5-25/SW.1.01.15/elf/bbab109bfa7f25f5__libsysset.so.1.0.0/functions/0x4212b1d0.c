// 功能：SysLanguage::exeLanguage：根据传入语言字符串选择翻译文件名 lang_zh(与 setupLangChinese 匹配)或 lang_en，拼出翻译文件路径，删除旧的 gTranslator，新建 QTranslator 并 load，加载成功则 installTranslator。
// 名称：exeLanguage
// 地址：0x4212b1d0
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguage::exeLanguage(QString const&) */

void SysLanguage::exeLanguage(QString *param_1)

{
  QObject *pQVar1;
  int iVar2;
  QTranslator *this;
  char *pcVar3;
  undefined4 *local_34;
  QString aQStack_30 [4];
  undefined4 *local_2c;
  undefined4 *puStack_28;
  undefined4 *local_24;

  local_34 = &QArrayData::shared_null;
  iVar2 = operator==(param_1,(QString *)&SetupStrIdConst::setupLangEnglish);
  if (iVar2 == 0) {
    iVar2 = operator==(param_1,(QString *)&SetupStrIdConst::setupLangChinese);
    if (iVar2 == 0) {
      pcVar3 = "lang_en";
    }
    else {
      pcVar3 = "lang_zh";
    }
  }
  else {
    pcVar3 = "lang_en";
  }
  QString::operator=((QString *)&local_34,pcVar3);
  QString::fromUtf8_helper((char *)aQStack_30,0x4212ed11);
  QString::append(aQStack_30);
  if (gTranslator != (QTranslator *)0x0) {
    QCoreApplication::removeTranslator(gTranslator);
    if (gTranslator != (QTranslator *)0x0) {
      (**(code **)(*(int *)gTranslator + 0x10))();
    }
    gTranslator = (QTranslator *)0x0;
  }
  pQVar1 = QCoreApplication::self;
  this = operator_new(8);
  QTranslator::QTranslator(this,pQVar1);
  local_2c = &QArrayData::shared_null;
  puStack_28 = &QArrayData::shared_null;
  local_24 = &QArrayData::shared_null;
  gTranslator = this;
  iVar2 = QTranslator::load((QString *)this,aQStack_30,(QString *)&local_2c,(QString *)&puStack_28);
  QString::~QString((QString *)&local_24);
  QString::~QString((QString *)&puStack_28);
  QString::~QString((QString *)&local_2c);
  if (iVar2 != 0) {
    QCoreApplication::installTranslator(gTranslator);
  }
  QString::~QString(aQStack_30);
  QString::~QString((QString *)&local_34);
  return;
}
