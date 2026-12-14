// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fcntl，根据条件分支处理。
// 名称：FUN_00032498
// 地址：0x32498
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00032498(int param_1)

{
  uint uVar1;

  uVar1 = fcntl(param_1,1,0);
  if ((int)uVar1 < 0) {
    return;
  }
  fcntl(param_1,2,uVar1 | 1);
  return;
}
