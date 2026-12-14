// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDBusArgument::beginArray、QDBusArgument::endArray，包含循环遍历。
// 名称：FUN_0003be76
// 地址：0x3be76
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003be76(QDBusArgument *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  QDBusArgument::beginArray(param_1,1);
  iVar1 = *param_2;
  iVar2 = *(int *)(iVar1 + 0xc);
  for (iVar3 = iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4; iVar1 + 0x10 + iVar2 * 4 != iVar3;
      iVar3 = iVar3 + 4) {
    QDBusArgument::operator<<(param_1,*(bool *)iVar3);
  }
  QDBusArgument::endArray(param_1);
  return;
}
