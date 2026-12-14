// 功能：实现 show：处理相关业务逻辑；调用 QWidget::show、showFullScreen、showMaximized，根据条件分支处理，返回处理结果。
// 名称：show
// 地址：0x41887e9a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::show() */

void __thiscall QWidget::show(QWidget *this)

{
  int iVar1;

  iVar1 = (**(code **)(*QGuiApplicationPrivate::platform_integration + 0x44))
                    (QGuiApplicationPrivate::platform_integration,
                     *(undefined4 *)(*(int *)(this + 0x14) + 8));
  if (iVar1 == 4) {
    showFullScreen(this);
    return;
  }
  if (iVar1 == 2) {
    showMaximized(this);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41887eda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x34))(this,1);
  return;
}
