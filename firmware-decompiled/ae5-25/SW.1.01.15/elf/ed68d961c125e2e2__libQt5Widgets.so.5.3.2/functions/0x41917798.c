// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4191774c、FUN_41914b38、VectorSignedToFloat、QWidgetTextControl::processEvent，读写参数对象字段。
// 名称：FUN_41917798
// 地址：0x41917798
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41917798(int param_1,QEvent *param_2)

{
  undefined4 uVar1;
  QWidgetTextControl *this;
  uint in_fpscr;
  undefined4 local_20;
  undefined4 local_1c;

  this = *(QWidgetTextControl **)(param_1 + 0x18c);
  uVar1 = FUN_4191774c();
  local_1c = FUN_41914b38(param_1);
  local_20 = VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  QWidgetTextControl::processEvent(this,param_2,(QPointF *)&local_20,*(QWidget **)(param_1 + 0x150))
  ;
  return;
}
