// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41930d3e、QWidget::update，读写参数对象字段，返回处理结果。
// 名称：FUN_41930d76
// 地址：0x41930d76
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41930d76(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QWidget *this;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  this = *(QWidget **)(*(int *)(param_1 + 4) + 0x150);
  iStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  FUN_41930d3e((QRect *)&iStack_20,param_1);
  QWidget::update(this,(QRect *)&iStack_20);
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  return 0;
}
