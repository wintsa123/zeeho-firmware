// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002edf8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002f064
// 地址：0x2f064
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0002f064(int param_1)

{
  int iVar1;
  undefined4 local_14;

  iVar1 = (**(code **)(param_1 + 0x34))();
  if (iVar1 != 0) {
    FUN_0002edf8(param_1,local_14,iVar1);
  }
  return iVar1 != 0;
}
