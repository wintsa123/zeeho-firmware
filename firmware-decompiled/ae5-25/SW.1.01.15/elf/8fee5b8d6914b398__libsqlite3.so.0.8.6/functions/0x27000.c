// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026f04、FUN_0001cfe0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027000
// 地址：0x27000
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00027000(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (((*(ushort *)(param_1 + 8) & 0x2460) != 0) || (*(int *)(param_1 + 0x18) != 0)) {
    FUN_00026f04(param_1);
  }
  FUN_0001cfe0(*(undefined4 *)(param_1 + 0x20),param_1);
  return;
}
