// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_pending_call_ref
// 地址：0x420260ec
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int dbus_pending_call_ref(int param_1)

{
  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_pending_call_ref","pending != NULL","dbus-pending-call.c",0x245)
    ;
  }
  else {
    FUN_4202e95c();
  }
  return param_1;
}
