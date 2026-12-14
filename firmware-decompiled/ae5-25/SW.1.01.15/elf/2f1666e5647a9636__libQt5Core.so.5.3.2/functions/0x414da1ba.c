// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach、FUN_414d9b6c、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414da1ba
// 地址：0x414da1ba
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QListData * FUN_414da1ba(QListData *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)*param_2;
  iVar2 = *piVar3;
  *(int **)param_1 = piVar3;
  if (iVar2 == 0) {
    QListData::detach(param_1,piVar3[1]);
    iVar2 = *(int *)param_1;
    FUN_414d9b6c(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4,iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4,
                 *param_2 + 0x10 + *(int *)(*param_2 + 8) * 4,*(int *)(iVar2 + 8),param_4);
  }
  else if (iVar2 != -1) {
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  return param_1;
}
