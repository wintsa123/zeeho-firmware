// 功能：功能未能确认；可见将 0 写入 param_2 偏移 4 处的操作。
// 名称：FUN_00010e64
// 地址：0x10e64
// 组件：servicemanager
// 反编译器：Ghidra 12.2

void FUN_00010e64(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 4) != 0) {
    FUN_00010a14();
    *(undefined4 *)(param_2 + 4) = 0;
  }
  return;
}
