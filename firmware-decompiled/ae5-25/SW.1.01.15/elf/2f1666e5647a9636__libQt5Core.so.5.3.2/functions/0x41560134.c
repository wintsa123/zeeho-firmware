// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::QString、FUN_414dac68、QAbstractConcatenable::appendLatin1To，读写参数对象字段，返回处理结果。
// 名称：FUN_41560134
// 地址：0x41560134
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41560134(QString *param_1,ushort *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  ushort *local_1c;

  iVar2 = *(int *)(**(int **)**(undefined4 **)param_2 + 4) + 1 +
          *(int *)(*(int *)(*(undefined4 **)param_2)[1] + 4);
  local_1c = param_2;
  QString::QString(param_1,**(int **)(param_2 + 2) + iVar2,0,iVar2,param_1);
  puVar3 = *(undefined4 **)param_2;
  puVar4 = (undefined4 *)*puVar3;
  local_1c = (ushort *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  FUN_414dac68(*puVar4,&local_1c);
  uVar1 = puVar3[1];
  *local_1c = (ushort)*(byte *)puVar4[1];
  local_1c = local_1c + 1;
  FUN_414dac68(uVar1,&local_1c);
  QAbstractConcatenable::appendLatin1To
            ((char *)(*(int **)(param_2 + 2))[1],**(int **)(param_2 + 2),(QChar *)local_1c);
  return param_1;
}
