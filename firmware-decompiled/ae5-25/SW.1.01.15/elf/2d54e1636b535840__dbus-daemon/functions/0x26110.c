// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030994、FUN_00025fe0，根据条件分支处理。
// 名称：FUN_00026110
// 地址：0x26110
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00026110(int param_1)

{
  undefined1 auStack_18 [4];
  undefined4 local_14;

  if (param_1 == 0) {
    return;
  }
  FUN_00030994(auStack_18,param_1);
  FUN_00025fe0(auStack_18,0,local_14);
  return;
}
