// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::startsWith、QString::mid、FUN_414d7bdc、QDir::cleanPath，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415611f0
// 地址：0x415611f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415611f0(undefined4 *param_1,QString *param_2,undefined4 param_3)

{
  int iVar1;
  QString *pQVar2;
  undefined4 uVar3;
  QString *local_1c;
  undefined4 uStack_18;

  if (*(int *)(*(int *)param_2 + 4) != 0) {
    local_1c = param_2;
    uStack_18 = param_3;
    iVar1 = QString::startsWith(param_2,0x3a,1,*(int *)(*(int *)param_2 + 4),param_1);
    if (iVar1 != 0) {
      QString::mid((int)&local_1c,(int)param_2);
      pQVar2 = *(QString **)param_2;
      *(QString **)param_2 = local_1c;
      local_1c = pQVar2;
      FUN_414d7bdc((QString *)&local_1c);
    }
    if (*(int *)(*(int *)param_2 + 4) != 0) {
      QDir::cleanPath((QString *)&local_1c);
      uVar3 = *(undefined4 *)param_2;
      *(QString **)param_2 = local_1c;
      local_1c = (QString *)uVar3;
      FUN_414d7bdc((QString *)&local_1c);
    }
  }
  *param_1 = *(undefined4 *)param_2;
  *(undefined1 **)param_2 = QArrayData::shared_null;
  return param_1;
}
