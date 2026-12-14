// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::QString、FUN_418a7754、FUN_418c807e，读写参数对象字段，返回处理结果。
// 名称：FUN_418c8226
// 地址：0x418c8226
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_418c8226(QString *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *local_1c;

  puVar1 = *(undefined4 **)*param_2;
  iVar2 = *(int *)(*(int *)*puVar1 + 4) + *(int *)puVar1[1] +
          *(int *)(*(int *)((undefined4 *)*param_2)[1] + 4);
  local_1c = param_2;
  QString::QString(param_1,*(int *)param_2[1] + iVar2,0,iVar2,param_1);
  puVar3 = (undefined4 *)*param_2;
  puVar1 = (undefined4 *)*puVar3;
  local_1c = (undefined4 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  FUN_418a7754(*puVar1,&local_1c);
  puVar1 = (undefined4 *)puVar1[1];
  FUN_418c807e(*puVar1,puVar1[1],&local_1c);
  FUN_418a7754(puVar3[1],&local_1c);
  FUN_418c807e(*(undefined4 *)param_2[1],((undefined4 *)param_2[1])[1],&local_1c);
  return param_1;
}
