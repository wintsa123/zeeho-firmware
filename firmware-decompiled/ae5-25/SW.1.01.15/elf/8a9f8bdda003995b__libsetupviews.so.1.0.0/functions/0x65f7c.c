// 功能：功能未能确认；可见对 SetupMenu 的调用。
// 名称：deleter
// 地址：0x65f7c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<SetupMenu,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::ExternalRefCountWithCustomDeleter<SetupMenu,QtSharedPointer::NormalDeleter>::
     deleter(ExternalRefCountData *param_1)

{
  SetupMenu *this;

  this = *(SetupMenu **)(param_1 + 0xc);
  if (this == (SetupMenu *)0x0) {
    return;
  }
  SetupMenu::~SetupMenu(this);
  operator_delete(this,0x10);
  return;
}
