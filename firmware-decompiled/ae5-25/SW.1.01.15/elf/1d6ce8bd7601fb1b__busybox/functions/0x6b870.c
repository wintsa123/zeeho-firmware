// 功能：功能未能确认；可见将 0xffffffff 写入 DAT_000d9248 的操作。
// 名称：FUN_0006b870
// 地址：0x6b870
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006b870(uint param_1)

{
  if (-1 < (int)param_1) {
    (&DAT_000d92f0)[param_1 >> 5] = (&DAT_000d92f0)[param_1 >> 5] & ~(1 << (param_1 & 0x1f));
    DAT_000d9248 = 0xffffffff;
  }
  return;
}
