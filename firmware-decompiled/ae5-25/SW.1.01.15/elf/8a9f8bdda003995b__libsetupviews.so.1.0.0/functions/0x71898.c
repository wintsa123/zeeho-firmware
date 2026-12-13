// 功能：构造 SetupDesktopPage 对象。
// 名称：SetupDesktopPage
// 地址：0x71898
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDesktopPage::SetupDesktopPage() */

SetupDesktopPage * __thiscall SetupDesktopPage::SetupDesktopPage(SetupDesktopPage *this)

{
  SetupDesktop *this_00;
  SetupDesktopPage *local_18;
  undefined4 *local_14;

  local_18 = this;
  this_00 = operator_new(0x18);
  SetupDesktop::SetupDesktop(this_00);
  local_18 = (SetupDesktopPage *)this_00;
  local_14 = operator_new(0x10);
  local_14[3] = this_00;
  local_14[2] = QtSharedPointer::
                ExternalRefCountWithCustomDeleter<SetupItemWithIcon,QtSharedPointer::NormalDeleter>
                ::deleter;
  *local_14 = 1;
  local_14[1] = 1;
  SetupPage::SetupPage((SetupPage *)this,&local_18);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00071870();
  }
  *(undefined ***)this = &PTR__SetupDesktopPage_001875b0;
  return this;
}
