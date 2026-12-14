// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::QString、QAbstractConcatenable::appendLatin1To、memcpy，读写参数对象字段，返回处理结果。
// 名称：FUN_414f578e
// 地址：0x414f578e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_414f578e(QString *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  QChar *pQVar2;
  int iVar3;

  QString::QString(param_1,*(int *)(*(int *)param_2[1] + 4) + *(int *)*param_2,0,*(int *)*param_2,
                   param_4);
  pQVar2 = (QChar *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  iVar3 = *(int *)*param_2;
  QAbstractConcatenable::appendLatin1To((char *)((int *)*param_2)[1],iVar3,pQVar2);
  iVar1 = *(int *)param_2[1];
  memcpy(pQVar2 + iVar3 * 2,(void *)(*(int *)(iVar1 + 0xc) + iVar1),*(int *)(iVar1 + 4) << 1);
  return param_1;
}
