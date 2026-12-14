// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::update、QRegion::QRegion、QRegion::~QRegion，读写参数对象字段。
// 名称：FUN_4197ca08
// 地址：0x4197ca08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4197ca08(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  QWidget::update(*(QWidget **)(param_1 + 0x150));
  *(byte *)(param_1 + 0x195) = *(byte *)(param_1 + 0x195) | 0x10;
  *(undefined4 *)(param_1 + 0x2fc) = 0;
  *(undefined4 *)(param_1 + 0x300) = 0;
  *(undefined4 *)(param_1 + 0x304) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x308) = 0xffffffff;
  QRegion::QRegion((QRegion *)&local_14);
  uVar1 = *(undefined4 *)(param_1 + 0x2f8);
  *(undefined4 *)(param_1 + 0x2f8) = local_14;
  local_14 = uVar1;
  QRegion::~QRegion((QRegion *)&local_14);
  return;
}
