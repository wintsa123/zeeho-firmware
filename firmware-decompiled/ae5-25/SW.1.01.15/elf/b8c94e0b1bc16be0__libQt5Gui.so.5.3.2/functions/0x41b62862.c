// 功能：实现 isValidColor：检查条件或比较数据并返回判断结果；调用 QColor::isValidColor、invalidate、setColorFromString，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：isValidColor
// 地址：0x41b62862
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::isValidColor(QString const&) */

void QColor::isValidColor(QString *param_1)

{
  QColor aQStack_20 [20];

  if (*(int *)(*(int *)param_1 + 4) != 0) {
    invalidate(aQStack_20);
    setColorFromString((QString *)aQStack_20);
  }
  return;
}
