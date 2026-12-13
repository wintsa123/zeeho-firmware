// 功能：功能未能确认；可见将 0x80a 写入 param_1 偏移 0x2b0 处的操作。
// 名称：FUN_00438248
// 地址：0x438248
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00438248(int param_1)

{
  FUN_00434154(param_1);
  if (*(int *)(param_1 + 0x2b0) == 0) {
    *(undefined4 *)(param_1 + 0x2b0) = 0x80a;
  }
  FUN_00434194(param_1);
  return;
}
