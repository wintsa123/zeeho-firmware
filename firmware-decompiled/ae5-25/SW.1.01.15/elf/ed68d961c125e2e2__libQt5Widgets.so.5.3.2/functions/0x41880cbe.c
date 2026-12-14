// 功能：实现 nearestGraphicsProxyWidget：处理相关业务逻辑；调用 QWidgetPrivate::nearestGraphicsProxyWidget，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：nearestGraphicsProxyWidget
// 地址：0x41880cbe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::nearestGraphicsProxyWidget(QWidget const*) */

void QWidgetPrivate::nearestGraphicsProxyWidget(QWidget *param_1)

{
  int iVar1;

  while( true ) {
    if (param_1 == (QWidget *)0x0) {
      return;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x40);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) break;
    param_1 = *(QWidget **)(*(int *)(param_1 + 4) + 8);
  }
  return;
}
