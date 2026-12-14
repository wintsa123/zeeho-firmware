// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414f593e、FUN_414f8be2、QString::reallocData，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414f59e8
// 地址：0x414f59e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_414f59e8(QString *param_1,int *param_2)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  QString *local_28;
  int *piStack_24;

  sVar7 = 0x30;
  *(undefined1 **)param_1 = QArrayData::shared_null;
  iVar8 = *(int *)(*param_2 + 4);
  local_28 = param_1;
  piStack_24 = param_2;
  for (iVar6 = 0; iVar6 < iVar8; iVar6 = iVar6 + 1) {
    sVar1 = FUN_414f593e(*param_2,iVar6);
    if (sVar1 == 0x27) {
      if (sVar7 == 0x27) {
        if ((*(int *)(*(int *)param_1 + 4) == 0) ||
           (sVar1 = FUN_414f593e(*param_2,iVar6 + -1), sVar1 != 0x5c)) {
          sVar7 = 0x30;
        }
        else {
          piStack_24 = (int *)(*(int *)(*(int *)param_1 + 4) + -1);
          local_28 = param_1;
          FUN_414f8be2(&local_28,0x27);
        }
      }
      else {
        sVar7 = 0x27;
      }
    }
    else {
      uVar2 = FUN_414f593e(*param_2);
      puVar4 = *(uint **)param_1;
      if ((1 < *puVar4) || ((puVar4[2] & 0x7fffffff) < puVar4[1] + 2)) {
        QString::reallocData(param_1,puVar4[1] + 2,true);
      }
      iVar5 = *(int *)param_1;
      iVar3 = *(int *)(iVar5 + 4);
      *(int *)(iVar5 + 4) = iVar3 + 1;
      iVar5 = iVar5 + *(int *)(iVar5 + 0xc);
      *(undefined2 *)(iVar5 + iVar3 * 2) = uVar2;
      *(undefined2 *)(iVar5 + iVar3 * 2 + 2) = 0;
    }
  }
  return param_1;
}
