// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x290 处的操作。
// 名称：compaction_defer_reset
// 地址：0xc0477970
// 组件：Linux
// 反编译器：Ghidra 12.2

void compaction_defer_reset(int param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    *(undefined4 *)(param_1 + 0x290) = 0;
    *(undefined4 *)(param_1 + 0x294) = 0;
  }
  if (*(int *)(param_1 + 0x298) <= param_2) {
    *(int *)(param_1 + 0x298) = param_2 + 1;
  }
  return;
}
