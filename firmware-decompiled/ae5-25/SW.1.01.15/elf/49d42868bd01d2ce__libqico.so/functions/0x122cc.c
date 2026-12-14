// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QImage::QImage、QImage::~QImage、QImage::setColorCount、QIODevice::read、QImage::setColor，操作全局量 LAB_000122fe，根据条件分支处理，包含循环遍历。
// 名称：FUN_000122cc
// 地址：0x122cc
// 组件：libqico.so
// 反编译器：Ghidra 12.2

void FUN_000122cc(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  longlong lVar3;
  QImage aQStack_28 [12];
  undefined4 local_1c;

  if (*(int *)(param_1 + 0x14) == 0) {
LAB_000122fe:
    QImage::QImage(aQStack_28);
    uVar1 = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_2 + 0xc) = local_1c;
    local_1c = uVar1;
    QImage::~QImage(aQStack_28);
  }
  else {
    QImage::setColorCount(param_2);
    for (uVar2 = 0; (int)uVar2 < *(int *)(param_1 + 4); uVar2 = uVar2 + 1) {
      lVar3 = QIODevice::read(*(char **)(param_1 + 0x14),4);
      if (lVar3 != 4) goto LAB_000122fe;
      QImage::setColor(param_2,uVar2);
    }
  }
  return;
}
