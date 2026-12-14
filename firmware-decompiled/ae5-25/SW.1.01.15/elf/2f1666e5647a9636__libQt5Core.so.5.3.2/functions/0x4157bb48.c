// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::reallocData、FUN_414dac68、QString::resize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4157bb48
// 地址：0x4157bb48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_4157bb48(QString *param_1,undefined4 *param_2,undefined4 param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  QString *pQVar6;
  undefined4 *local_14;
  undefined4 uStack_10;

  puVar1 = *(uint **)param_1;
  uVar2 = puVar1[1];
  uVar4 = *(int *)(*(int *)param_2[1] + 4) + 1 + uVar2;
  pQVar6 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  if ((1 < *puVar1) || ((puVar1[2] & 0x7fffffff) <= uVar4)) {
    if ((int)uVar2 < (int)uVar4) {
      uVar2 = uVar4;
    }
    QString::reallocData(param_1,uVar2 + 1,false);
  }
  puVar1 = *(uint **)param_1;
  if (-1 < *(char *)((int)puVar1 + 0xb)) {
    *(byte *)((int)puVar1 + 0xb) = *(byte *)((int)puVar1 + 0xb) | 0x80;
  }
  if ((1 < *puVar1) || (puVar1[3] != 0x10)) {
    QString::reallocData(param_1,puVar1[1] + 1,false);
  }
  iVar3 = *(int *)param_1;
  iVar5 = *(int *)(iVar3 + 0xc) + *(int *)(iVar3 + 4) * 2;
  local_14 = (undefined4 *)(iVar3 + iVar5 + 2);
  *(ushort *)(iVar3 + iVar5) = (ushort)*(byte *)*param_2;
  FUN_414dac68(param_2[1],&local_14,iVar3,iVar5,pQVar6);
  QString::resize(param_1,(int)local_14 - (*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc)) >> 1);
  return param_1;
}
