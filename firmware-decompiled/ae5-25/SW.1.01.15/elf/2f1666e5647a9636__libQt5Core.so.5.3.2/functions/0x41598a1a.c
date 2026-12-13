// 功能：功能未能确认；函数体调用了 FUN_414e1770。
// 名称：instance
// 地址：0x41598a1a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractEventDispatcher::instance(QThread*) */

undefined4 QAbstractEventDispatcher::instance(QThread *param_1)

{
  int iVar1;

  if (param_1 == (QThread *)0x0) {
    iVar1 = FUN_414e1770(1);
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 100);
  }
  return *(undefined4 *)(iVar1 + 0x28);
}
