// 功能：析构 SetupBongiovi 对象。
// 名称：~SetupBongiovi
// 地址：0x9c084
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongiovi::~SetupBongiovi() */

SetupBongiovi * __thiscall SetupBongiovi::~SetupBongiovi(SetupBongiovi *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)this = &PTR_metaObject_0018a1c4;
  *(undefined ***)(this + 8) = &PTR__SetupBongiovi_0018a294;
  QWidget::hide();
  local_24 = 1;
  uStack_20 = 0x2e8;
  local_1c = "src/extendedview/setupaudioset.cpp";
  local_18 = "virtual SetupBongiovi::~SetupBongiovi()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Setup Audio]");
  QDebug::operator<<(pQVar1,"~SetupBongiovi");
  QDebug::~QDebug(aQStack_28);
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x20),0x154);
    *(undefined4 *)(this + 0x20) = 0;
  }
  QMap<QString,QString>::~QMap((QMap<QString,QString> *)(this + 0x4c));
  QMap<QString,QString>::~QMap((QMap<QString,QString> *)(this + 0x48));
  BaseView::~BaseView((BaseView *)this);
  return this;
}
