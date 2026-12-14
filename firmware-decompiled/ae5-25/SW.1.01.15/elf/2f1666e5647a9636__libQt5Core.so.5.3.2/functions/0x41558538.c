// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414e775e、QString::reallocData、FUN_414dac68、QString::resize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41558538
// 地址：0x41558538
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41558538(QString *param_1,ushort *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ushort *local_2c;
  undefined4 uStack_28;

  puVar2 = (undefined4 *)**(int **)**(undefined4 **)param_2;
  iVar3 = *(int *)(**(int **)*puVar2 + 4) + *(int *)(*(int *)puVar2[1] + 4) +
          *(int *)(*(int *)((undefined4 *)**(undefined4 **)param_2)[1] + 4) + 3 +
          *(int *)(**(int **)(param_2 + 2) + 4);
  local_2c = param_2;
  uStack_28 = param_3;
  FUN_414e775e(param_1,*(int *)(*(int *)param_1 + 4) + iVar3,*(int *)param_1,iVar3,param_1);
  puVar4 = *(uint **)param_1;
  if ((1 < *puVar4) || (puVar4[3] != 0x10)) {
    QString::reallocData(param_1,puVar4[1] + 1,false);
  }
  puVar2 = *(undefined4 **)param_2;
  iVar3 = *(int *)param_1;
  puVar5 = (undefined4 *)*puVar2;
  puVar6 = (undefined4 *)*puVar5;
  local_2c = (ushort *)(iVar3 + *(int *)(iVar3 + 0xc) + *(int *)(iVar3 + 4) * 2);
  puVar7 = (undefined4 *)*puVar6;
  puVar8 = (undefined4 *)*puVar7;
  FUN_414dac68(*puVar8,&local_2c);
  uVar1 = puVar7[1];
  *local_2c = (ushort)*(byte *)puVar8[1];
  local_2c = local_2c + 1;
  FUN_414dac68(uVar1,&local_2c);
  uVar1 = puVar5[1];
  *local_2c = (ushort)*(byte *)puVar6[1];
  local_2c = local_2c + 1;
  FUN_414dac68(uVar1,&local_2c);
  uVar1 = *(undefined4 *)(param_2 + 2);
  *local_2c = (ushort)*(byte *)puVar2[1];
  local_2c = local_2c + 1;
  FUN_414dac68(uVar1,&local_2c);
  QString::resize(param_1,(int)local_2c - (*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc)) >> 1);
  return param_1;
}
