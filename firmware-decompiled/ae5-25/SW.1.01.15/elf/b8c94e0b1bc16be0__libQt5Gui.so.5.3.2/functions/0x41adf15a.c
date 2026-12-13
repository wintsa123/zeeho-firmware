// 功能：返回表达式 *(int *)(param_1 + 4) + *(int *)param_1 的值。
// 名称：qHash
// 地址：0x41adf15a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qHash(QGuiApplicationPrivate::ActiveTouchPointsKey const&) */

int qHash(ActiveTouchPointsKey *param_1)

{
  return *(int *)(param_1 + 4) + *(int *)param_1;
}
