// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1f8 处的操作。
// 名称：FUN_00074810
// 地址：0x74810
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00074810(int param_1)

{
  *(undefined1 *)(param_1 + 0x1f8) = 0;
  *(undefined4 *)(param_1 + 0x1fc) = 1;
  *(undefined4 *)(param_1 + 0x200) = 0;
  return;
}
