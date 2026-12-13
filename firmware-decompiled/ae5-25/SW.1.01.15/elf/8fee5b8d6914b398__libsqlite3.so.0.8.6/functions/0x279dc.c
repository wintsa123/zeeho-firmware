// 功能：功能未能确认；可见将 4 写入 param_1 偏移 2 处的操作。
// 名称：FUN_000279dc
// 地址：0x279dc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000279dc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*(ushort *)(param_1 + 2) & 0x2460) != 0) {
    FUN_00026e98();
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  *(undefined2 *)(param_1 + 2) = 4;
  return;
}
