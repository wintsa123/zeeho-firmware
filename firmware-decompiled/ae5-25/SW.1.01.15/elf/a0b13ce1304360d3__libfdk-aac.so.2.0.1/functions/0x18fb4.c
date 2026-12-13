// 功能：功能未能确认；可见将 7 写入 param_1 偏移 0x128 处的操作。
// 名称：FUN_00018fb4
// 地址：0x18fb4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00018fb4(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x128) = 7;
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_000177cc();
  return 0;
}
