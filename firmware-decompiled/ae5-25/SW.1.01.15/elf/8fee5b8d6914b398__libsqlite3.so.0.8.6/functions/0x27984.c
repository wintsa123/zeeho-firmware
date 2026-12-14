// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026e98，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027984
// 地址：0x27984
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00027984(undefined8 *param_1)

{
  undefined8 in_d0;

  if ((*(ushort *)(param_1 + 1) & 0x2460) == 0) {
    *(undefined2 *)(param_1 + 1) = 1;
  }
  else {
    FUN_00026e98();
  }
  *param_1 = in_d0;
  *(undefined2 *)(param_1 + 1) = 8;
  return;
}
