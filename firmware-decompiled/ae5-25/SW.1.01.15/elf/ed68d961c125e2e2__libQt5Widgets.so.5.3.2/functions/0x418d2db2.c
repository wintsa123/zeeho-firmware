// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：FUN_418d2db2
// 地址：0x418d2db2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_418d2db2(QString *param_1,undefined4 *param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;

  QString::QString(param_1,*(int *)(*(int *)*param_2 + 4) + 1,0);
  iVar2 = *(int *)*param_2;
  iVar3 = *(int *)(iVar2 + 4);
  pvVar1 = memcpy((void *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc)),
                  (void *)(iVar2 + *(int *)(iVar2 + 0xc)),iVar3 << 1);
  *(ushort *)((int)pvVar1 + iVar3 * 2) = (ushort)*(byte *)param_2[1];
  return param_1;
}
