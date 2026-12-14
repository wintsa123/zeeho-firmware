// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186e09c、QImage::~QImage、QPixmap::~QPixmap、operator_delete、QBrush::~QBrush，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418b7e6a
// 地址：0x418b7e6a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418b7e6a(int param_1)

{
  int iVar1;
  void *pvVar2;
  QBrush *this;

  if (((*(int *)(param_1 + 0x54) != 0) && (iVar1 = FUN_4186e09c(), iVar1 == 0)) &&
     (pvVar2 = *(void **)(param_1 + 0x54), pvVar2 != (void *)0x0)) {
    QImage::~QImage((QImage *)((int)pvVar2 + 0x2c));
    QPixmap::~QPixmap((QPixmap *)((int)pvVar2 + 0x14));
    operator_delete(pvVar2);
  }
  this = (QBrush *)(param_1 + 0x24);
  while (this != (QBrush *)(param_1 + 0x14)) {
    this = this + -4;
    QBrush::~QBrush(this);
  }
  return param_1;
}
