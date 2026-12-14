// 功能：实现 focusOutEvent：处理相关业务逻辑；调用 QMenuBar::focusOutEvent、FUN_418ee438、FUN_418ee9e4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：focusOutEvent
// 地址：0x418eea8e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::focusOutEvent(QFocusEvent*) */

void QMenuBar::focusOutEvent(QFocusEvent *param_1)

{
  byte bVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  bVar1 = *(byte *)(iVar2 + 0x11c) & 1;
  if ((*(byte *)(iVar2 + 0x11c) & 1) == 0) {
    FUN_418ee438(iVar2,bVar1,bVar1,bVar1);
    FUN_418ee9e4(iVar2,bVar1);
    return;
  }
  return;
}
