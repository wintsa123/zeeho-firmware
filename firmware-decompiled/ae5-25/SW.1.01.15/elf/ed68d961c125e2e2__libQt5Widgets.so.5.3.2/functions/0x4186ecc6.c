// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTouchEvent::TouchPoint::~TouchPoint、QListData::dispose，包含循环遍历，读写参数对象字段。
// 名称：FUN_4186ecc6
// 地址：0x4186ecc6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4186ecc6(Data *param_1)

{
  int iVar1;
  Data *this;

  iVar1 = *(int *)(param_1 + 8);
  this = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != this) {
    this = this + -4;
    QTouchEvent::TouchPoint::~TouchPoint((TouchPoint *)this);
  }
  QListData::dispose(param_1);
  return;
}
