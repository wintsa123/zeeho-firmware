// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d43c、FUN_0002d520、FUN_00039874、FUN_0002b32c、FUN_0002b330，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002db98
// 地址：0x2db98
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002db98(int param_1)

{
  int iVar1;

  FUN_0002d43c();
  iVar1 = FUN_0002d520(param_1);
  if (iVar1 == 0) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x44) << 0x1c)) {
      FUN_00039874(*(undefined4 *)(param_1 + 0x10));
    }
  }
  else {
    iVar1 = FUN_0002b32c(*(undefined4 *)(param_1 + 0x20));
    if (iVar1 < *(int *)(param_1 + 0x18)) {
      FUN_0002b330(*(undefined4 *)(param_1 + 0x20));
    }
  }
  FUN_0001fa94(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x4c));
  FUN_0002d444(param_1);
  return;
}
