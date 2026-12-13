// 功能：BaseWidget：创建 Dialog。
// 名称：createDialog
// 地址：0x17c840
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::createDialog() */

BaseDialog * __thiscall BaseWidget::createDialog(BaseWidget *this)

{
  BaseDialog *pBVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  (**(code **)(*(int *)this + 0xd0))(&local_20,this);
  pBVar1 = operator_new(0x128);
  BaseDialog::BaseDialog(pBVar1,this,local_20,uStack_1c,uStack_18,uStack_14);
  return pBVar1;
}
