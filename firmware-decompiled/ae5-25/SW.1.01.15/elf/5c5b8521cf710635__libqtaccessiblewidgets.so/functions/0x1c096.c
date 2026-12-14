// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001c038、QToolButton::menu、QAccessible::queryAccessibleInterface，根据条件分支处理，返回处理结果。
// 名称：FUN_0001c096
// 地址：0x1c096
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c096(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  QObject *pQVar3;

  if (param_2 == 0) {
    FUN_0001c038();
    iVar2 = QToolButton::menu();
    if (iVar2 != 0) {
      FUN_0001c038(param_1);
      pQVar3 = (QObject *)QToolButton::menu();
      uVar1 = QAccessible::queryAccessibleInterface(pQVar3);
      return uVar1;
    }
  }
  return 0;
}
