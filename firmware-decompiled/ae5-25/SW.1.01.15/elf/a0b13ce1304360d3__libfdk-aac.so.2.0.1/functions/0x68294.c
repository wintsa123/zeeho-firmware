// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x8c8 处的操作。
// 名称：FUN_00068294
// 地址：0x68294
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00068294(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  FUN_00065e38(*(undefined4 *)(param_1 + 0x8c8));
  *(undefined4 *)(param_1 + 0x8c8) = 0;
  return 0;
}
