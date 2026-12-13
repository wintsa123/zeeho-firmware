// 功能：功能未能确认；可见调用方 QDBusMetaObject::createMetaObject。
// 名称：FUN_00031264
// 地址：0x31264
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00031264(int param_1)

{
  do {
    FUN_00022f08(param_1 + 0xc);
    FUN_00031242(param_1 + 0x10);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_00031264();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}
