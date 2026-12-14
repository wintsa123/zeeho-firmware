// 功能：SetupView::refreshViewAll：用翻译文本刷新返回按钮与标题标签，再调用 refreshModel 重新加载列表并发出 changeLayoutSig。
// 名称：refreshViewAll
// 地址：0x6bb90
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupView::refreshViewAll() */

void __thiscall SetupView::refreshViewAll(SetupView *this)

{
  QString *pQVar1;
  QString aQStack_14 [4];

  pQVar1 = *(QString **)(*(int *)(this + 0x18) + 0x10);
  QMetaObject::tr((char *)aQStack_14,(char *)&QObject::staticMetaObject,0xaf71e);
  SpHorStrButton::setDisplayString(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(*(int *)(this + 0x18) + 0x14);
  (**(code **)(**(int **)(this + 0x34) + 8))(aQStack_14);
  QLabel::setText(pQVar1);
  QString::~QString(aQStack_14);
  refreshModel(this);
  changeLayoutSig(this);
  return;
}
