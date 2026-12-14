// 功能：实现 enterEvent：处理相关业务逻辑；调用 QMenu::enterEvent，读写参数对象字段，返回处理结果。
// 名称：enterEvent
// 地址：0x418e7a50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::enterEvent(QEvent*) */

void QMenu::enterEvent(QEvent *param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x124) = 0xffffffff;
  return;
}
