// 功能：实现 tabData：处理相关业务逻辑；调用 QTabBar::tabData、FUN_418f75ee、QVariant::QVariant，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：tabData
// 地址：0x418f769e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::tabData(int) const */

int QTabBar::tabData(int param_1)

{
  int iVar1;
  int in_r1;

  iVar1 = FUN_418f75ee(*(undefined4 *)(in_r1 + 4));
  if (iVar1 == 0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 8) = 0x80000000;
  }
  else {
    ::QVariant::QVariant((QVariant *)param_1,(QVariant *)(iVar1 + 0x50));
  }
  return param_1;
}
