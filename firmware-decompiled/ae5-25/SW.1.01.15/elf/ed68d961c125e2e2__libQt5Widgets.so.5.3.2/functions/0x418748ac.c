// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapDataBase::createData、FUN_41874756、FUN_4186e0b6、FUN_41874842、QMapDataBase::freeTree，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418748ac
// 地址：0x418748ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418748ac(int *param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  QMapNodeBase *pQVar5;

  if (*(uint *)*param_1 < 2) {
    return;
  }
  iVar1 = QMapDataBase::createData();
  if (*(int *)(*param_1 + 0xc) != 0) {
    puVar2 = (uint *)FUN_41874756(*(int *)(*param_1 + 0xc),iVar1);
    uVar4 = *puVar2;
    *(uint **)(iVar1 + 0xc) = puVar2;
    *puVar2 = uVar4 & 3 | iVar1 + 8U;
  }
  iVar3 = FUN_4186e0b6(*param_1);
  if (iVar3 == 0) {
    pQVar5 = (QMapNodeBase *)*param_1;
    iVar3 = *(int *)(pQVar5 + 0xc);
    if (iVar3 != 0) {
      FUN_41874842(iVar3);
      QMapDataBase::freeTree(pQVar5,iVar3);
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar5);
  }
  *param_1 = iVar1;
  QMapDataBase::recalcMostLeftNode();
  return;
}
