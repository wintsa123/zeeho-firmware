// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x1c 处的操作。
// 名称：FUN_00020834
// 地址：0x20834
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00020834(int param_1,int param_2,int param_3)

{
  if (param_3 == 1) {
    if (param_2 != 0) {
      FUN_000207bc();
      return;
    }
  }
  else {
    FUN_000187f8();
    if (*(int *)(param_1 + 0x1c) < param_3) {
      *(int *)(param_1 + 0x1c) = param_3;
      *(int *)(param_1 + 0x20) = param_2;
    }
  }
  return;
}
