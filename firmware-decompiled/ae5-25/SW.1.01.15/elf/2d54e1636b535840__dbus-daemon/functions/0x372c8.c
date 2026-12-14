// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00037154、FUN_00036f6c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000372c8
// 地址：0x372c8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000372c8(int param_1,uint param_2)

{
  if ((int)(param_2 << 0x1f) < 0) {
    param_2 = FUN_00037154(param_1,*(undefined4 *)(param_1 + 0xc));
  }
  else {
    param_2 = param_2 & 0x18;
  }
  if (param_2 == 0) {
    return;
  }
  FUN_00036f6c(param_1);
  return;
}
