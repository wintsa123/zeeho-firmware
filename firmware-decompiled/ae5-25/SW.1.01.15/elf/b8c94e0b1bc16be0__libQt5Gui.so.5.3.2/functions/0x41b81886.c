// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 QRegion::rectCount、QRegion::rects、FUN_41b80024、FUN_41b7e038、QRegion::boundingRect，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b81886
// 地址：0x41b81886
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b81886(int param_1,QRegion *param_2,int param_3,int param_4)

{
  int iVar1;
  int local_20;
  QRegion *local_1c;
  int local_18;
  int local_14;

  local_20 = param_1;
  local_1c = param_2;
  local_18 = param_3;
  local_14 = param_4;
  iVar1 = QRegion::rectCount(param_2);
  if (iVar1 == 1) {
    QRegion::rects();
    FUN_41b80024(param_1,*(int *)(local_20 + 0xc) + local_20);
    FUN_41b7e038(&local_20);
  }
  else {
    *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) & 0xf9 | 4;
    QRegion::operator=((QRegion *)(param_1 + 0x34),param_2);
    QRegion::boundingRect();
    *(int *)(param_1 + 0x14) = local_20;
    *(int *)(param_1 + 0x18) = local_18 + 1;
    *(QRegion **)(param_1 + 0x1c) = local_1c;
    *(int *)(param_1 + 0x20) = local_14 + 1;
    if (*(void **)(param_1 + 0x10) != (void *)0x0) {
      free(*(void **)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}
