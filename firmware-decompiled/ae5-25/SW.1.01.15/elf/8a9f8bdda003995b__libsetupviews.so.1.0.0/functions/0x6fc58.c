// 功能：功能未能确认；可见对 SetupPanel::SetupPanel、SetupPage::SetupPage 的调用。
// 名称：FUN_0006fc58
// 地址：0x6fc58
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

SetupPage * FUN_0006fc58(void)

{
  SetupPage *pSVar1;
  SetupPanel *this;
  int in_stack_000000b8;
  SetupPage *pSStack_24;
  undefined4 *puStack_20;

  pSVar1 = (SetupPage *)(in_stack_000000b8 + -7);
  puStack_20 = (undefined4 *)0xb0;
  pSStack_24 = pSVar1;
  this = operator_new(0x18);
  SetupPanel::SetupPanel(this);
  pSStack_24 = (SetupPage *)this;
  puStack_20 = operator_new(0x10);
  puStack_20[3] = this;
  puStack_20[2] =
       QtSharedPointer::
       ExternalRefCountWithCustomDeleter<SetupItemWithIcon,QtSharedPointer::NormalDeleter>::deleter;
  *puStack_20 = 1;
  puStack_20[1] = 1;
  SetupPage::SetupPage(pSVar1,&pSStack_24);
  if (puStack_20 != (undefined4 *)0x0) {
    FUN_0006fa40();
  }
  *(undefined ***)pSVar1 = &PTR__SetupPanelPage_0018734c;
  return pSVar1;
}
