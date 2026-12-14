// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186dff2、QString::startsWith、QString::endsWith、QString::mid、FUN_4186e0ca，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418c138c
// 地址：0x418c138c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_418c138c(QString *param_1,int param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  QString *pQVar3;
  int local_24;

  *(undefined4 *)param_1 = *param_3;
  pQVar3 = param_1;
  local_24 = param_2;
  FUN_4186dff2();
  if ((*(int *)(*(int *)(param_2 + 0x10c) + 4) == 0) ||
     (iVar1 = operator==(param_1,(QString *)(param_2 + 0x10c)), iVar1 == 0)) {
    if (*(int *)(*(int *)(param_2 + 0x104) + 4) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = QString::startsWith(param_1,param_2 + 0x104,1,*(int *)(param_2 + 0x104),pQVar3);
    }
    if (((*(int *)(*(int *)(param_2 + 0x108) + 4) != 0) &&
        (iVar2 = QString::endsWith(param_1,param_2 + 0x108,1), iVar2 != 0)) || (iVar1 != 0)) {
      QString::mid((int)&local_24,(int)param_1);
      iVar1 = *(int *)param_1;
      *(int *)param_1 = local_24;
      local_24 = iVar1;
      FUN_4186e0ca(&local_24);
    }
  }
  iVar2 = *(int *)(*(int *)param_1 + 4);
  QString::trimmed();
  iVar1 = *(int *)param_1;
  *(int *)param_1 = local_24;
  local_24 = iVar1;
  FUN_4186e0ca(&local_24);
  if (param_4 != (int *)0x0) {
    *param_4 = *param_4 - (iVar2 - *(int *)(*(int *)param_1 + 4));
  }
  return param_1;
}
