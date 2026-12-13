// 功能：构造 SetupDrivingPage 对象。
// 名称：SetupDrivingPage
// 地址：0x73920
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDrivingPage::SetupDrivingPage() */

SetupDrivingPage * __thiscall SetupDrivingPage::SetupDrivingPage(SetupDrivingPage *this)

{
  SetupDriving *this_00;
  SetupDrivingPage *local_18;
  undefined4 *local_14;

  local_18 = this;
  this_00 = operator_new(0x18);
  SetupDriving::SetupDriving(this_00);
  local_18 = (SetupDrivingPage *)this_00;
  local_14 = operator_new(0x10);
  local_14[3] = this_00;
  local_14[2] = QtSharedPointer::
                ExternalRefCountWithCustomDeleter<SetupItemWithIcon,QtSharedPointer::NormalDeleter>
                ::deleter;
  *local_14 = 1;
  local_14[1] = 1;
  SetupPage::SetupPage((SetupPage *)this,&local_18);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00073268();
  }
  *(undefined ***)this = &PTR__SetupDrivingPage_00187a7c;
  return this;
}
