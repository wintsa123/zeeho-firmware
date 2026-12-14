// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003406c、FUN_00034084、FUN_0003407c，操作全局量 DAT_0005987c，根据条件分支处理。
// 名称：FUN_000340a4
// 地址：0x340a4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000340a4(void)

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
