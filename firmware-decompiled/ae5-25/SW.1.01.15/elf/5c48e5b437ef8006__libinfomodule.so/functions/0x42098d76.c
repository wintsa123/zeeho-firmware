// 功能：在活动依赖表（this+0x10 的 QMap<QString,QStringList>）中登记活动到其依赖列表的映射。
// 名称：regActivityDepends
// 地址：0x42098d76
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModuleImpl::regActivityDepends(QString const&, QStringList const&) */

void InfoModuleImpl::regActivityDepends(QString *param_1,QStringList *param_2)

{
  int iVar1;
  QMapNode *in_r2;
  undefined4 uVar2;
  undefined4 in_r3;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_24;

  local_24 = in_r3;
  QMap<QString,QStringList>::detach((QMap<QString,QStringList> *)(param_1 + 0x10));
  iVar4 = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
  iVar5 = *(int *)(param_1 + 0x10) + 8;
  while (iVar3 = iVar1, iVar3 != 0) {
    iVar1 = operator<((QString *)(iVar3 + 0xc),(QString *)param_2);
    if (iVar1 == 0) {
      iVar1 = *(int *)(iVar3 + 4);
      iVar4 = iVar3;
    }
    else {
      iVar1 = *(int *)(iVar3 + 8);
    }
    iVar5 = iVar3;
  }
  if ((iVar4 == 0) || (iVar1 = operator<((QString *)param_2,(QString *)(iVar4 + 0xc)), iVar1 != 0))
  {
    QMapData<QString,QStringList>::createNode
              (*(QString **)(param_1 + 0x10),param_2,in_r2,SUB41(iVar5,0));
  }
  else if (*(int *)(iVar4 + 0x10) != *(int *)in_r2) {
    QList<QString>::QList((QList *)&local_24);
    uVar2 = *(undefined4 *)(iVar4 + 0x10);
    *(undefined4 *)(iVar4 + 0x10) = local_24;
    local_24 = uVar2;
    QList<QString>::~QList((QList<QString> *)&local_24);
  }
  return;
}
