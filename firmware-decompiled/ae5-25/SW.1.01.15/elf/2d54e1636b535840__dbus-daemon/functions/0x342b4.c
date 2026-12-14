// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000341bc，操作全局量 DAT_0005987c，根据条件分支处理，返回处理结果。
// 名称：FUN_000342b4
// 地址：0x342b4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_000342b4(void)

{
  if (DAT_0005987c == 0) {
    FUN_000341bc();
    return DAT_0005987c;
  }
  return DAT_0005987c;
}
