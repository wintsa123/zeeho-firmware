// 功能：实现 isBlockedByModal：检查条件或比较数据并返回判断结果；调用 QApplicationPrivate::isBlockedByModal、QWidget::window、QWidget::windowHandle，根据条件分支处理，返回处理结果。
// 名称：isBlockedByModal
// 地址：0x4186f030
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::isBlockedByModal(QWidget*) */

void QApplicationPrivate::isBlockedByModal(QWidget *param_1)

{
  QWidget *this;
  int iVar1;

  this = (QWidget *)QWidget::window(param_1);
  iVar1 = QWidget::windowHandle(this);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x4186f052. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*self + 0x20))(self,iVar1,0);
  return;
}
