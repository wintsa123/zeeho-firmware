// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::realloc、QListData::detach、QFileInfo::QFileInfo、FUN_4186e0b6、FUN_41921a9c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41922562
// 地址：0x41922562
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41922562(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  QFileInfo *this;
  QFileInfo *pQVar4;
  int iVar5;

  puVar3 = (uint *)*param_1;
  if ((int)puVar3[1] < param_2) {
    if (*puVar3 < 2) {
      QListData::realloc((int)param_1);
      return;
    }
    pQVar4 = (QFileInfo *)(puVar3 + puVar3[2] + 4);
    uVar1 = QListData::detach((int)param_1);
    iVar2 = *param_1;
    iVar5 = *(int *)(iVar2 + 0xc);
    for (this = (QFileInfo *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4);
        (QFileInfo *)(iVar2 + 0x10 + iVar5 * 4) != this; this = this + 4) {
      QFileInfo::QFileInfo(this,pQVar4);
      pQVar4 = pQVar4 + 4;
    }
    iVar2 = FUN_4186e0b6(uVar1);
    if (iVar2 == 0) {
      FUN_41921a9c(uVar1);
      return;
    }
  }
  return;
}
