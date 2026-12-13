// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x34 处的操作。
// 名称：FUN_0006c7bc
// 地址：0x6c7bc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006c7bc(int param_1)

{
  if (param_1 == 0) {
    return 0x80;
  }
  FUN_000a8b30(param_1 + 0x30,199);
  *(undefined1 *)(param_1 + 0x34) = 1;
  *(undefined1 *)(param_1 + 0x31) = 1;
  return 0;
}
