// 功能：功能未能确认；函数体调用了 FUN_00030994、FUN_00034b4c。
// 名称：FUN_00036c78
// 地址：0x36c78
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00036c78(undefined4 param_1)

{
  undefined1 auStack_20 [20];

  FUN_00030994(auStack_20,"/usr/local/share:/usr/share:/usr/local/share:/lib");
  FUN_00034b4c(auStack_20,"/dbus-1/system-services",param_1);
  return;
}
