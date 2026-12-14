// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41573754、FUN_4157371c、FUN_415739cc、FUN_41577730、FUN_41573670，操作全局量 LAB_415528b8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4155284c
// 地址：0x4155284c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155284c(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  QString *pQVar6;
  undefined1 *local_34;
  undefined1 *puStack_30;
  undefined1 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1c;

  iVar2 = FUN_41573754((QString *)(param_1 + 0x30));
  if (iVar2 == 0) {
    return;
  }
  pQVar6 = (QString *)(param_1 + 0x20);
  iVar2 = FUN_41573754(pQVar6);
  if (iVar2 != 0) {
    return;
  }
  piVar3 = *(int **)(param_1 + 0x1c);
  local_34 = QArrayData::shared_null;
  if (piVar3 == (int *)0x0) {
    iVar2 = FUN_4157371c(pQVar6);
    if ((iVar2 == 0) && (iVar2 = FUN_415739cc(pQVar6), iVar2 != 0)) {
      QString::operator=((QString *)(param_1 + 0x30),pQVar6);
      QByteArray::operator=((QByteArray *)(param_1 + 0x34),(QByteArray *)(param_1 + 0x24));
      *(undefined2 *)(param_1 + 0x3c) = *(undefined2 *)(param_1 + 0x2c);
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x28);
      goto LAB_415528b8;
    }
    FUN_41577730(&local_28,pQVar6);
    FUN_41573670(&puStack_30,&local_28);
    puVar1 = local_34;
    local_34 = puStack_30;
    puStack_30 = puVar1;
    FUN_414d7bdc(&puStack_30);
    FUN_4154ead6(&local_28);
  }
  else {
    (**(code **)(*piVar3 + 0x5c))(&local_2c,piVar3,3);
    puVar1 = local_2c;
    local_2c = local_34;
    local_34 = puVar1;
    FUN_414d7bdc(&local_2c);
  }
  QDir::cleanPath((QString *)&local_2c);
  FUN_41573598(&local_28,(QString *)&local_2c,0);
  uVar4 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = local_28;
  uVar5 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = local_24;
  *(undefined2 *)(param_1 + 0x3c) = local_1c;
  *(undefined4 *)(param_1 + 0x38) = local_20;
  local_28 = uVar4;
  local_24 = uVar5;
  FUN_4154ead6(&local_28);
  FUN_414d7bdc((QString *)&local_2c);
LAB_415528b8:
  FUN_414d7bdc(&local_34);
  return;
}
