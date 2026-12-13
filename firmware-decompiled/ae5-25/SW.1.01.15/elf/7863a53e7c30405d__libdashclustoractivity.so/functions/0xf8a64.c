// 功能：BaseWidget：初始化 语言。
// 名称：initLanguage
// 地址：0xf8a64
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::initLanguage() */

void BaseWidget::initLanguage(void)

{
  RefCount *pRVar1;
  int iVar2;
  RefCount *local_98;
  RefCount *local_94;
  char local_90 [128];

  local_90[0] = '\0';
  local_90[1] = '\0';
  local_90[2] = '\0';
  local_90[3] = '\0';
  memset(local_90 + 4,0,0x7c);
  property_get("persist.sys.language",local_90,&DAT_001885aa);
  local_98 = (RefCount *)&QArrayData::shared_null;
  iVar2 = strcmp(local_90,"fail");
  if (iVar2 == 0) {
    QString::operator=((QString *)&local_98,"Chinese");
  }
  else {
    QString::fromLocal8Bit((QString *)&local_94,local_90,-1);
    pRVar1 = local_98;
    local_98 = local_94;
    local_94 = pRVar1;
    QString::~QString((QString *)&local_94);
  }
  local_94 = local_98;
  QtPrivate::RefCount::ref(local_98);
  Translator::ChangeLanguage((QString *)&local_94);
  QString::~QString((QString *)&local_94);
  QString::~QString((QString *)&local_98);
  return;
}
