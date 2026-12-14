// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00011e6a、QImage::height、QImage::bytesPerLine、QImage::scanLine、QIODevice::read，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001235e
// 地址：0x1235e
// 组件：libqico.so
// 反编译器：Ghidra 12.2

void FUN_0001235e(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  longlong lVar5;
  QImage aQStack_30 [12];
  undefined4 local_24;

  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_00011e6a(param_2);
  }
  else {
    iVar1 = QImage::height();
    iVar2 = QImage::bytesPerLine();
    do {
      iVar1 = iVar1 + -1;
      if (iVar1 < 0) {
        return;
      }
      pcVar4 = *(char **)(param_1 + 0x14);
      QImage::scanLine(param_2);
      lVar5 = QIODevice::read(pcVar4,(longlong)iVar2);
    } while (lVar5 == iVar2);
    QImage::QImage(aQStack_30);
    uVar3 = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_2 + 0xc) = local_24;
    local_24 = uVar3;
    QImage::~QImage(aQStack_30);
  }
  return;
}
