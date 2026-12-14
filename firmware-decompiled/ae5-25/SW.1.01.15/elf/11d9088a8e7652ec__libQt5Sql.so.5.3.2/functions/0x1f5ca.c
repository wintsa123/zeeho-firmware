// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapDataBase::createData、FUN_0001f4fe、FUN_0001f492、FUN_0001f4da、QMapDataBase::freeTree，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f5ca
// 地址：0x1f5ca
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0001f5ca(int *param_1)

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
    puVar2 = (uint *)FUN_0001f4fe(*(int *)(*param_1 + 0xc),iVar1);
    uVar4 = *puVar2;
    *(uint **)(iVar1 + 0xc) = puVar2;
    *puVar2 = uVar4 & 3 | iVar1 + 8U;
  }
  iVar3 = FUN_0001f492(*param_1);
  if (iVar3 == 0) {
    pQVar5 = (QMapNodeBase *)*param_1;
    if (*(int *)(pQVar5 + 0xc) != 0) {
      FUN_0001f4da();
      QMapDataBase::freeTree(pQVar5,*(int *)(pQVar5 + 0xc));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar5);
  }
  *param_1 = iVar1;
  QMapDataBase::recalcMostLeftNode();
  return;
}
