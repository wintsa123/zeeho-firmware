// 功能：功能未能确认；可见循环处理逻辑。
// 名称：__task_rq_lock
// 地址：0xc0433a44
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * __task_rq_lock(int param_1)

{
  while (*(int *)(param_1 + 0x14) == 2) {
    do {
    } while (*(int *)(param_1 + 0x14) == 2);
  }
  return &DAT_c0809868;
}
