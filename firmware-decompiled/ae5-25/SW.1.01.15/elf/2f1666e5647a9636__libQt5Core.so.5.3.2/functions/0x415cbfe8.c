// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::reallocData、FUN_414e76fe、FUN_4157bd50、QString::resize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415cbfe8
// 地址：0x415cbfe8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_415cbfe8(QString *param_1,undefined4 *param_2,undefined4 param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  QString *pQVar6;
  undefined4 *local_14;
  undefined4 uStack_10;

  puVar1 = *(uint **)param_1;
  uVar2 = puVar1[1];
  uVar3 = *(int *)(*(int *)*param_2 + 4) + *(int *)param_2[1] + uVar2;
  pQVar6 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  if ((1 < *puVar1) || ((puVar1[2] & 0x7fffffff) <= uVar3)) {
    if ((int)uVar2 < (int)uVar3) {
      uVar2 = uVar3;
    }
    QString::reallocData(param_1,uVar2 + 1,false);
  }
  iVar4 = *(int *)param_1;
  if (-1 < *(char *)(iVar4 + 0xb)) {
    *(byte *)(iVar4 + 0xb) = *(byte *)(iVar4 + 0xb) | 0x80;
  }
  FUN_414e76fe(param_1);
  iVar5 = *(int *)param_1;
  iVar4 = *(int *)(iVar5 + 0xc) + *(int *)(iVar5 + 4) * 2;
  local_14 = (undefined4 *)(iVar5 + iVar4);
  FUN_4157bd50(param_2,&local_14,iVar4,local_14,pQVar6);
  QString::resize(param_1,(int)local_14 - (*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc)) >> 1);
  return param_1;
}
