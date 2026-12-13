// 功能：QWidget：显示 Normal。
// 名称：showNormal
// 地址：0x41887ee4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::showNormal() */

void __thiscall QWidget::showNormal(QWidget *this)

{
  uint uVar1;

  ensurePolished(this);
  uVar1 = windowState(this);
  setWindowState(this,uVar1 & 0xfffffff8);
                    /* WARNING: Could not recover jumptable at 0x41887f08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x34))(this,1);
  return;
}
