// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x8c8 处的操作。
// 名称：FUN_000682b0
// 地址：0x682b0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000682b0(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00065e38(*(undefined4 *)(param_1 + 0x8c8));
  *(undefined4 *)(param_1 + 0x8c8) = 0;
  FUN_0006466c(param_1 + 0x990);
  FUN_0009d8a4(param_1);
  return;
}
