// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetTextControl::cursorRect，根据条件分支处理，返回处理结果。
// 名称：FUN_419176f0
// 地址：0x419176f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_419176f0(QTextCursor *param_1)

{
  float fVar1;
  float fVar2;

  fVar1 = (float)QWidgetTextControl::cursorRect(param_1);
  fVar2 = 0.0;
  if (0.0 <= fVar1) {
    fVar2 = fVar1;
  }
  return fVar1 + (fVar2 - fVar1);
}
