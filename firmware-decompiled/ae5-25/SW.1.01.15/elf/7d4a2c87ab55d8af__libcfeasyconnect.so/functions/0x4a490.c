// 功能：析构 ClusterWidget 对象。
// 名称：~ClusterWidget
// 地址：0x4a490
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ClusterWidget::~ClusterWidget() */

ClusterWidget * __thiscall ClusterWidget::~ClusterWidget(ClusterWidget *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)this = &PTR_metaObject_000cc370;
  *(undefined ***)(this + 8) = &PTR__ClusterWidget_000cc440;
  local_24 = 1;
  uStack_20 = 0x7b;
  local_1c = "clusterview/clusterview.cpp";
  local_18 = "virtual ClusterWidget::~ClusterWidget()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[clusterview]");
  QDebug::operator<<(pQVar1,"~ClusterWidget");
  QDebug::~QDebug(aQStack_28);
  QWidget::~QWidget((QWidget *)this);
  return this;
}
