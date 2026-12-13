// 功能：ecDownloadNotifyView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x187e78
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecDownloadNotifyView::qt_metacast(char const*) */

ecDownloadNotifyView * __thiscall
ecDownloadNotifyView::qt_metacast(ecDownloadNotifyView *this,char *param_1)

{
  ecDownloadNotifyView *peVar1;
  int iVar2;

  peVar1 = (ecDownloadNotifyView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ecDownloadNotifyView");
    if (iVar2 != 0) {
      peVar1 = (ecDownloadNotifyView *)QWidget::qt_metacast((char *)this);
      return peVar1;
    }
    peVar1 = this;
  }
  return peVar1;
}
