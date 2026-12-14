// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、FUN_415782bc、QByteArray::resize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415782de
// 地址：0x415782de
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_415782de(QByteArray *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 *local_2c [2];

  puVar2 = (undefined4 *)**(undefined4 **)*param_2;
  iVar3 = *(int *)(**(int **)*puVar2 + 4) + *(int *)(*(int *)puVar2[1] + 4) +
          *(int *)(*(int *)((undefined4 *)*param_2)[1] + 4) + 3;
  QByteArray::QByteArray(param_1,iVar3,0);
  puVar5 = (undefined4 *)*param_2;
  puVar6 = (undefined4 *)*puVar5;
  puVar7 = (undefined4 *)*puVar6;
  puVar4 = (undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  puVar2 = (undefined4 *)*puVar7;
  local_2c[0] = puVar4;
  FUN_415782bc(*puVar2,local_2c);
  *local_2c[0] = *(undefined1 *)puVar2[1];
  local_2c[0] = local_2c[0] + 1;
  FUN_415782bc(puVar7[1],local_2c);
  *local_2c[0] = *(undefined1 *)puVar6[1];
  local_2c[0] = local_2c[0] + 1;
  FUN_415782bc(puVar5[1],local_2c);
  *local_2c[0] = *(undefined1 *)param_2[1];
  iVar1 = (int)(local_2c[0] + 1) - (int)puVar4;
  if (iVar1 != iVar3) {
    local_2c[0] = local_2c[0] + 1;
    QByteArray::resize(param_1,iVar1);
  }
  return param_1;
}
