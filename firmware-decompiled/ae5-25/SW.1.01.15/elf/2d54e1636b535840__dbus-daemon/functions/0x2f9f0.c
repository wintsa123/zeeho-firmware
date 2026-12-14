// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f9b8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002f9f0
// 地址：0x2f9f0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0002f9f0(int *param_1)

{
  int iVar1;

  iVar1 = FUN_0002f9b8();
  if (iVar1 != 0) {
    *param_1 = *(int *)(*param_1 + 4);
  }
  return iVar1 != 0;
}
