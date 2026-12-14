// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::testAttribute_helper，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418739be
// 地址：0x418739be
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_418739be(int param_1,uint param_2)

{
  uint uVar1;

  if ((int)param_2 < 0x20) {
    return (uint)((1 << (param_2 & 0xff) & *(uint *)(*(int *)(param_1 + 0x14) + 4)) != 0);
  }
  uVar1 = QWidget::testAttribute_helper();
  return uVar1;
}
