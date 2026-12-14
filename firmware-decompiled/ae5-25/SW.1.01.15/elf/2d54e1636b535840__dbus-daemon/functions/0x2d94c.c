// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1ffffff、0x2000000。
// 名称：FUN_0002d94c
// 地址：0x2d94c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002d94c(int param_1,int param_2)

{
  if (0x1ffffff < param_2) {
    param_2 = 0x2000000;
  }
  *(int *)(*(int *)(param_1 + 0xc) + 0x1c) = param_2;
  return;
}
