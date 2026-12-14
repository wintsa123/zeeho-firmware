// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach_grow、QRegExp::QRegExp、FUN_4186e0b6、FUN_4191bf4c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41920bf6
// 地址：0x41920bf6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41920bf6(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  QRegExp *pQVar4;
  QRegExp *this;
  int iVar5;
  QRegExp *pQVar6;
  int local_24;

  pQVar4 = (QRegExp *)(*param_1 + 0x10 + *(int *)(*param_1 + 8) * 4);
  local_24 = param_2;
  uVar1 = QListData::detach_grow(param_1,(int)&local_24);
  iVar3 = *param_1 + 0x10;
  iVar2 = *(int *)(*param_1 + 8);
  iVar5 = iVar2 + local_24;
  pQVar6 = pQVar4;
  for (this = (QRegExp *)(iVar3 + iVar2 * 4); (QRegExp *)(iVar3 + iVar5 * 4) != this;
      this = this + 4) {
    QRegExp::QRegExp(this,pQVar6);
    pQVar6 = pQVar6 + 4;
  }
  iVar2 = *param_1;
  iVar3 = *(int *)(iVar2 + 0xc);
  pQVar4 = pQVar4 + local_24 * 4;
  for (pQVar6 = (QRegExp *)(iVar2 + 0x10 + (param_3 + local_24 + *(int *)(iVar2 + 8)) * 4);
      (QRegExp *)(iVar2 + 0x10 + iVar3 * 4) != pQVar6; pQVar6 = pQVar6 + 4) {
    QRegExp::QRegExp(pQVar6,pQVar4);
    pQVar4 = pQVar4 + 4;
  }
  iVar2 = FUN_4186e0b6(uVar1);
  if (iVar2 == 0) {
    FUN_4191bf4c(uVar1);
  }
  return *param_1 + 0x10 + (local_24 + *(int *)(*param_1 + 8)) * 4;
}
