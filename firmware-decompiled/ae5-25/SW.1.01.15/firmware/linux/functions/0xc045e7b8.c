// 功能：功能未能确认；可见循环处理逻辑。
// 名称：irq_work_sync
// 地址：0xc045e7b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045e7c4) */
/* WARNING: Removing unreachable block (ram,0xc045e7dc) */

void irq_work_sync(int *param_1)

{
  do {
  } while (*param_1 << 0x1e < 0);
  return;
}
