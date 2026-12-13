// 功能：析构 SetupWifiPage 对象。
// 名称：~SetupWifiPage
// 地址：0x760a8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupWifiPage::~SetupWifiPage() */

SetupWifiPage * __thiscall SetupWifiPage::~SetupWifiPage(SetupWifiPage *this)

{
  *(undefined ***)this = &PTR_metaObject_00188a84;
  *(undefined ***)(this + 8) = &PTR__SetupWifiPage_00188ac0;
  QThread::quit();
  QThread::wait(*(ulong *)(this + 0x30));
  if (*(int **)(this + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x30) + 0x10))();
  }
  if (*(int **)(this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x38) + 0x10))();
  }
  if (*(int *)(this + 0x34) != 0) {
    *(undefined4 *)(this + 0x34) = 0;
  }
  if (*(int **)(this + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x2c) + 0x10))();
  }
  std::__cxx11::string::_M_dispose();
  SetupPage::~SetupPage((SetupPage *)(this + 8));
  QObject::~QObject((QObject *)this);
  return this;
}
