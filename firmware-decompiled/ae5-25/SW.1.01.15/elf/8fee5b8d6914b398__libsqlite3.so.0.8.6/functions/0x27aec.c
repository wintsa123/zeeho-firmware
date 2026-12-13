// 功能：功能未能确认；可见将 4 写入 param_1 偏移 8 处的操作。
// 名称：FUN_00027aec
// 地址：0x27aec
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2（旧版）

int FUN_00027aec(int param_1)

{
  if ((*(ushort *)(param_1 + 8) & 0x2460) == 0) {
    *(undefined2 *)(param_1 + 8) = 4;
    return param_1;
  }
  FUN_00026e98();
  *(undefined2 *)(param_1 + 8) = 4;
  return param_1;
}
