// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qt_widget_private、QWidgetPrivate::maybeBackingStore、FUN_41874cd8、QRegion::QRegion，根据条件分支处理，返回处理结果。
// 名称：FUN_41881c14
// 地址：0x41881c14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QRegion * FUN_41881c14(QRegion *param_1,QWidget *param_2)

{
  QWidgetPrivate *this;
  int iVar1;

  if (param_2 != (QWidget *)0x0) {
    this = (QWidgetPrivate *)qt_widget_private(param_2);
    iVar1 = QWidgetPrivate::maybeBackingStore(this);
    if (iVar1 != 0) {
      FUN_41874cd8(param_1,iVar1,param_2);
      return param_1;
    }
  }
  QRegion::QRegion(param_1);
  return param_1;
}
