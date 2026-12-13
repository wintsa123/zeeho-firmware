// 功能：功能未能确认。
// 名称：operator==
// 地址：0x41adf162
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QGuiApplicationPrivate::ActiveTouchPointsKey const&,
   QGuiApplicationPrivate::ActiveTouchPointsKey const&) */

bool operator==(ActiveTouchPointsKey *param_1,ActiveTouchPointsKey *param_2)

{
  if (*(int *)param_1 == *(int *)param_2) {
    return *(int *)(param_1 + 4) == *(int *)(param_2 + 4);
  }
  return false;
}
