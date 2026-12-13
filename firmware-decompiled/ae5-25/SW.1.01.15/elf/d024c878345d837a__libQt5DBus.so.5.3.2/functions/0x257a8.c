// 功能：功能未能确认；可见对 QMutex::lock、dbus_timeout_handle 的调用。
// 名称：FUN_000257a8
// 地址：0x257a8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000257a8(int param_1,int param_2)

{
  int *piVar1;
  undefined4 local_20;
  int local_1c;
  int iStack_18;
  undefined4 local_14;

  iStack_18 = param_1 + 0x2c;
  local_14 = 0x3b;
  local_1c = param_1;
  QMutex::lock();
  local_20 = *(undefined4 *)(param_2 + 0xc);
  if (*(int *)(*(int *)(param_1 + 0x34) + 0xc) != 0) {
    piVar1 = (int *)FUN_0002b4fc(param_1 + 0x34,&local_20,0);
    if ((*piVar1 != *(int *)(param_1 + 0x34)) && (*(int *)(*piVar1 + 0xc) != 0)) {
      dbus_timeout_handle();
    }
  }
  FUN_0002ab4c(&local_1c);
  FUN_00024d24(param_1);
  return;
}
