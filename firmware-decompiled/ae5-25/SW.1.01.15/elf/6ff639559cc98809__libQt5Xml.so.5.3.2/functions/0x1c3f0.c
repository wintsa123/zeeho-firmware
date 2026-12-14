// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::indexOf、QString::QString、FUN_00021b96，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001c3f0
// 地址：0x1c3f0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_0001c3f0(QString *param_1,int *param_2)

{
  int iVar1;
  undefined2 uVar2;
  int *local_14;

  local_14 = param_2;
  iVar1 = QString::indexOf(param_2,0x27,0,1,param_1);
  if (iVar1 == -1) {
    uVar2 = 0x27;
  }
  else {
    uVar2 = 0x22;
  }
  QString::QString(param_1,*(int *)(*param_2 + 4) + 2,0);
  iVar1 = *(int *)param_1;
  local_14 = (int *)(iVar1 + *(int *)(iVar1 + 0xc) + 2);
  *(undefined2 *)(iVar1 + *(int *)(iVar1 + 0xc)) = uVar2;
  FUN_00021b96(param_2,&local_14);
  *(undefined2 *)local_14 = uVar2;
  return param_1;
}
