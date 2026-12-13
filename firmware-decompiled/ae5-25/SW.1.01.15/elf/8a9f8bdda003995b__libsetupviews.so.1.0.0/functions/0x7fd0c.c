// 功能：析构 SetupBtView 对象。
// 名称：~SetupBtView
// 地址：0x7fd0c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBtView::~SetupBtView() */

SetupBtView * __thiscall SetupBtView::~SetupBtView(SetupBtView *this)

{
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)this = &PTR_metaObject_00188d6c;
  *(undefined ***)(this + 8) = &PTR__SetupBtView_00188e3c;
  local_24 = 1;
  uStack_20 = 0x21;
  local_1c = "src/extendedview/setupbt.cpp";
  local_18 = "virtual SetupBtView::~SetupBtView()";
  local_14 = "default";
  QMessageLogger::debug();
  QDebug::operator<<(aQStack_28,"~SetupBtView");
  QDebug::~QDebug(aQStack_28);
  if (*(int **)(this + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x30) + 0xc))();
    *(undefined4 *)(this + 0x30) = 0;
  }
  BaseView::~BaseView((BaseView *)this);
  return this;
}
