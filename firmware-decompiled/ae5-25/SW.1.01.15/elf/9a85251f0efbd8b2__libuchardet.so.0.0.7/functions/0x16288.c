// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：FUN_00016288
// 地址：0x16288
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

void FUN_00016288(int param_1)

{
  int local_c;

  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 8) = 1;
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
    *(undefined4 *)((local_c + 2) * 4 + param_1 + 4) = 0;
  }
  return;
}
