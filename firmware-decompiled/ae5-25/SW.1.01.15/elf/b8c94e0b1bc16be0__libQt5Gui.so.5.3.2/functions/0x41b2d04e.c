// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b2d004、FUN_41b2cd88，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b2d04e
// 地址：0x41b2d04e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b2d04e(int *param_1,QUrl *param_2,QVariant *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  QUrl *pQVar6;

  pQVar6 = param_2;
  FUN_41b2d004();
  bVar5 = true;
  iVar3 = 0;
  iVar2 = *(int *)(*param_1 + 0xc);
  iVar1 = *param_1 + 8;
  while (iVar4 = iVar2, iVar4 != 0) {
    iVar1 = QUrl::operator<((QUrl *)(iVar4 + 0xc),param_2);
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar4 + 8);
    }
    else {
      iVar2 = *(int *)(iVar4 + 4);
      iVar3 = iVar4;
    }
    bVar5 = iVar1 == 0;
    iVar1 = iVar4;
  }
  if ((iVar3 == 0) || (iVar2 = QUrl::operator<(param_2,(QUrl *)(iVar3 + 0xc)), iVar2 != 0)) {
    iVar3 = FUN_41b2cd88(*param_1,param_2,param_3,iVar1,bVar5,pQVar6);
  }
  else {
    QVariant::operator=((QVariant *)(iVar3 + 0x10),param_3);
  }
  return iVar3;
}
