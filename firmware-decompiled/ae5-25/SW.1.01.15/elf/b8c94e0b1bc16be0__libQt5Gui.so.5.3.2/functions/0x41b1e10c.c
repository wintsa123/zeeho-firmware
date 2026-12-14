// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b1e0f2、QString::QString、FUN_41adba80，读写参数对象字段，返回处理结果。
// 名称：FUN_41b1e10c
// 地址：0x41b1e10c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41b1e10c(QString *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  QString *pQVar5;
  undefined4 *local_24;
  undefined4 uStack_20;

  puVar2 = (undefined4 *)*param_2;
  pQVar5 = param_1;
  local_24 = param_2;
  uStack_20 = param_3;
  iVar1 = FUN_41b1e0f2(*puVar2);
  QString::QString(param_1,*(int *)(*(int *)param_2[1] + 4) +
                           iVar1 + *(int *)(*(int *)puVar2[1] + 4),0,*(int *)param_2[1],pQVar5);
  puVar2 = (undefined4 *)*param_2;
  puVar3 = (undefined4 *)*puVar2;
  puVar4 = (undefined4 *)*puVar3;
  local_24 = (undefined4 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  FUN_41adba80(*puVar4,&local_24);
  FUN_41adba80(puVar4[1],&local_24);
  FUN_41adba80(puVar3[1],&local_24);
  FUN_41adba80(puVar2[1],&local_24);
  FUN_41adba80(param_2[1],&local_24);
  return param_1;
}
