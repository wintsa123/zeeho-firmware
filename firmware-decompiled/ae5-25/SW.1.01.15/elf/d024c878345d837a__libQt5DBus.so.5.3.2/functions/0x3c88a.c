// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032360、QDBusArgument::beginArray、QDBusArgument::endArray，包含循环遍历。
// 名称：FUN_0003c88a
// 地址：0x3c88a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003c88a(QDBusArgument *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  QDBusUnixFileDescriptor *pQVar3;

  iVar1 = FUN_00032360();
  QDBusArgument::beginArray(param_1,iVar1);
  iVar1 = *param_2;
  iVar2 = *(int *)(iVar1 + 0xc);
  for (pQVar3 = (QDBusUnixFileDescriptor *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
      (QDBusUnixFileDescriptor *)(iVar1 + 0x10 + iVar2 * 4) != pQVar3; pQVar3 = pQVar3 + 4) {
    QDBusArgument::operator<<(param_1,pQVar3);
  }
  QDBusArgument::endArray(param_1);
  return;
}
