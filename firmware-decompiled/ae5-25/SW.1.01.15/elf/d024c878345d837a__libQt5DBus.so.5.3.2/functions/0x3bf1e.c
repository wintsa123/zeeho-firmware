// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDBusArgument::beginArray、QDBusArgument::endArray，包含循环遍历。
// 名称：FUN_0003bf1e
// 地址：0x3bf1e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003bf1e(QDBusArgument *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  QDBusArgument::beginArray(param_1,2);
  iVar1 = *param_2;
  iVar3 = *(int *)(iVar1 + 0xc);
  for (piVar2 = (int *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
      (int *)(iVar1 + 0x10 + iVar3 * 4) != piVar2; piVar2 = piVar2 + 1) {
    QDBusArgument::operator<<(param_1,*piVar2);
  }
  QDBusArgument::endArray(param_1);
  return;
}
