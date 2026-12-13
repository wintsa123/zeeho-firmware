// 功能：析构 SetupViewImpl 对象。
// 名称：~SetupViewImpl
// 地址：0x6a12c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupViewImpl::~SetupViewImpl() */

SetupViewImpl * __thiscall SetupViewImpl::~SetupViewImpl(SetupViewImpl *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)(this + 8) = &PTR__SetupViewImpl_00188a00;
  local_24 = 1;
  uStack_20 = 0x2e;
  *(undefined ***)this = &PTR_metaObject_00188930;
  local_1c = "src/setupviewImpl.cpp";
  local_18 = "virtual SetupViewImpl::~SetupViewImpl()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupview]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~SetupViewImpl");
  QDebug::operator<<(pQVar1,0x2e);
  QDebug::~QDebug(aQStack_28);
  if (*(int **)(this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x1c) + 0x10))();
    *(undefined4 *)(this + 0x1c) = 0;
  }
  if (*(int **)(this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x18) + 0x10))();
    *(undefined4 *)(this + 0x18) = 0;
  }
  QWidget::~QWidget((QWidget *)this);
  return this;
}
