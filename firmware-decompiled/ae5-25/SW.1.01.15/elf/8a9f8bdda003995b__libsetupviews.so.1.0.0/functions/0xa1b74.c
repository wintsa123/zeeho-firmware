// 功能：析构 SmartPhoneListView 对象。
// 名称：~SmartPhoneListView
// 地址：0xa1b74
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SmartPhoneListView::~SmartPhoneListView() */

SmartPhoneListView * __thiscall SmartPhoneListView::~SmartPhoneListView(SmartPhoneListView *this)

{
  QDebug *this_00;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)(this + 8) = &PTR__SmartPhoneListView_0018ad98;
  local_24 = 1;
  uStack_20 = 0x10d;
  *(undefined ***)this = &PTR_metaObject_0018ac20;
  local_1c = "src/extendedview/smartphonelistview/smartphonelistview.cpp";
  local_18 = "virtual SmartPhoneListView::~SmartPhoneListView()";
  local_14 = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_28,"~SmartPhoneListView");
  QDebug::operator<<(this_00,0x10d);
  QDebug::~QDebug(aQStack_28);
  if (*(int **)(this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x18) + 0x10))();
    *(undefined4 *)(this + 0x18) = 0;
  }
  exitHelpViewForDisableButton(this,false);
  exitHelpView(this);
  if (*(int *)(this + 0x1c) != 0) {
    *(undefined4 *)(this + 0x1c) = 0;
  }
  QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::~QHash
            ((QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t> *)
             (this + 0x20));
  QListView::~QListView((QListView *)this);
  return this;
}
