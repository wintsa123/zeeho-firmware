// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QImageIOHandler::device、QIODevice::read、QByteArray::append、FUN_00012e32、FUN_000122ee，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00012d58
// 地址：0x12d58
// 组件：libqgif.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00012d58(int param_1,QImage *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_1c [8];

  while (**(char **)(param_1 + 8) == '\0') {
    if (*(int *)(*(int *)(param_1 + 0x10) + 4) == 0) {
      uVar1 = QImageIOHandler::device();
      QIODevice::read(CONCAT44(uVar1,auStack_1c));
      QByteArray::append((QByteArray *)(param_1 + 0x10));
      FUN_00012e32(auStack_1c);
      if (*(int *)(*(int *)(param_1 + 0x10) + 4) == 0) break;
    }
    iVar3 = *(int *)(param_1 + 0x10);
    iVar3 = FUN_000122ee(*(undefined4 *)(param_1 + 8),param_1 + 0x14,iVar3 + *(int *)(iVar3 + 0xc),
                         *(undefined4 *)(iVar3 + 4),param_1 + 0x24,param_1 + 0x28);
    if (iVar3 == -1) break;
    QByteArray::remove(param_1 + 0x10,0);
  }
  if (**(char **)(param_1 + 8) == '\0') {
    if ((*(char **)(param_1 + 8))[1] == '\0') {
      return 0;
    }
    piVar2 = (int *)QImageIOHandler::device();
    iVar3 = (**(code **)(*piVar2 + 0x48))();
    if (iVar3 == 0) {
      return 0;
    }
  }
  QImage::operator=(param_2,(QImage *)(param_1 + 0x14));
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  **(undefined2 **)(param_1 + 8) = 0;
  return 1;
}
