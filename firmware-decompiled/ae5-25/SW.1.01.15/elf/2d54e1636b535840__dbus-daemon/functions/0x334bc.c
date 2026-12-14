// 功能：实现 thunk_FUN_000340a4：处理相关业务逻辑；调用 FUN_0003406c、FUN_00034084、FUN_0003407c，操作全局量 DAT_0005987c，根据条件分支处理。
// 名称：thunk_FUN_000340a4
// 地址：0x334bc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void thunk_FUN_000340a4(void)

{
  int iVar1;

  iVar1 = FUN_0003406c();
  if (iVar1 == 0) {
    return;
  }
  if (DAT_0005987c != 0) {
    FUN_00034084();
  }
  FUN_0003407c();
  return;
}
