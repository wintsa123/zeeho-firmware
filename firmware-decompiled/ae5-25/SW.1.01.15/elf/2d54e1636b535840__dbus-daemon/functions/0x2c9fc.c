// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_0002c9fc
// 地址：0x2c9fc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

char FUN_0002c9fc(undefined4 *param_1)

{
  char cVar1;

  cVar1 = *(char *)*param_1;
  if (cVar1 == '(') {
    return 'r';
  }
  if (cVar1 == '{') {
    cVar1 = 'e';
  }
  return cVar1;
}
