// 功能：功能未能确认；函数体调用了 FUN_0002cdb8、FUN_0002cdbc。
// 名称：FUN_0001c3f8
// 地址：0x1c3f8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001c3f8(undefined4 param_1,int param_2)

{
  int iVar1;

  if (-1 < param_2) {
    FUN_0002cdb8();
    FUN_0002cdbc(param_1,1);
    return;
  }
  iVar1 = FUN_0002cf8c();
  if (iVar1 == 0) {
    return;
  }
  FUN_0002cdbc(param_1,0);
  return;
}
