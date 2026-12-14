// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 QMutex::lock、dbus_connection_dispatch、FUN_0002ab4c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00024d24
// 地址：0x24d24
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00024d24(int param_1)

{
  int iVar1;
  int local_14;
  int iStack_10;
  undefined4 local_c;

  iStack_10 = param_1 + 0x3c;
  local_c = 0x18;
  local_14 = param_1;
  QMutex::lock();
  if (*(int *)(param_1 + 0x1c) - 2U < 2) {
    do {
      iVar1 = dbus_connection_dispatch(*(undefined4 *)(param_1 + 0x20));
    } while (iVar1 == 0);
  }
  FUN_0002ab4c(&local_14);
  return;
}
