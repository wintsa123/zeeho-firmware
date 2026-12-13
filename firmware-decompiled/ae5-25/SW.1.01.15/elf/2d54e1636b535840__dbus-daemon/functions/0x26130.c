// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00026130
// 地址：0x26130
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00026130(int param_1)

{
  undefined1 auStack_18 [4];
  undefined4 local_14;

  if (param_1 == 0) {
    return;
  }
  FUN_00030994(auStack_18,param_1);
  thunk_FUN_00025f48(auStack_18,0,local_14);
  return;
}
