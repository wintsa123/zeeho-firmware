// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41bba6ae、FUN_41bbe82c、QMapDataBase::createNode、QVariant::QVariant，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bbcb60
// 地址：0x41bbcb60
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41bbcb60(int *param_1,int param_2)

{
  QVariant *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QVariant *pQVar5;
  int iVar6;
  int iVar7;

  iVar4 = *(int *)(param_2 + 0xc);
  *param_1 = (int)&QMapDataBase::shared_null;
  for (pQVar5 = (QVariant *)(iVar4 + *(int *)(iVar4 + 0xc) + 8);
      pQVar1 = (QVariant *)FUN_41bba6ae(*(undefined4 *)(param_2 + 0xc)), pQVar1 != pQVar5 + -8;
      pQVar5 = pQVar5 + 0x18) {
    if (1 < *(uint *)*param_1) {
      FUN_41bbe82c(param_1);
    }
    iVar2 = *param_1;
    iVar6 = 0;
    iVar4 = *(int *)(iVar2 + 0xc);
    iVar7 = iVar2 + 8;
    while (iVar3 = iVar4, iVar3 != 0) {
      if (*(int *)(iVar3 + 0xc) < *(int *)(pQVar5 + -8)) {
        iVar4 = *(int *)(iVar3 + 8);
      }
      else {
        iVar4 = *(int *)(iVar3 + 4);
        iVar6 = iVar3;
      }
      iVar7 = iVar3;
    }
    if ((iVar6 == 0) || (*(int *)(pQVar5 + -8) < *(int *)(iVar6 + 0xc))) {
      iVar4 = QMapDataBase::createNode(iVar2,0x20,(QMapNodeBase *)0x8,SUB41(iVar7,0));
      *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(pQVar5 + -8);
      QVariant::QVariant((QVariant *)(iVar4 + 0x10),pQVar5);
    }
    else {
      QVariant::operator=((QVariant *)(iVar6 + 0x10),pQVar5);
    }
  }
  return param_1;
}
