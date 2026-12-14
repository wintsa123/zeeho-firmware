// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::QString、memcpy、QAbstractConcatenable::appendLatin1To，读写参数对象字段，返回处理结果。
// 名称：FUN_4188b036
// 地址：0x4188b036
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_4188b036(QString *param_1,undefined4 *param_2)

{
  void *pvVar1;
  int iVar2;
  size_t __n;

  QString::QString(param_1,*(int *)(*(int *)*param_2 + 4) + *(int *)param_2[1],0);
  iVar2 = *(int *)*param_2;
  __n = *(int *)(iVar2 + 4) * 2;
  pvVar1 = memcpy((void *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc)),
                  (void *)(iVar2 + *(int *)(iVar2 + 0xc)),__n);
  QAbstractConcatenable::appendLatin1To
            ((char *)((int *)param_2[1])[1],*(int *)param_2[1],(QChar *)((int)pvVar1 + __n));
  return param_1;
}
