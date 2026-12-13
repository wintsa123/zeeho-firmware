// 功能：功能未能确认；可见将 1 写入 param_1 偏移 1 处的操作。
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
