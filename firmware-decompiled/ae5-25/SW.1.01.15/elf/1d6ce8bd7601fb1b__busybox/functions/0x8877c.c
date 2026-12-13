// 功能：功能未能确认；可见返回表达式 DAT_000d9a3c >> 1。
// 名称：FUN_0008877c
// 地址：0x8877c
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0008877c(void)

{
  uint uVar1;

  uVar1 = (uint)((ulonglong)DAT_000d9a38 * 0x4c957f2d);
  DAT_000d9a3c = (int)((ulonglong)DAT_000d9a38 * 0x4c957f2d >> 0x20) +
                 DAT_000d9a3c * 0x4c957f2d + DAT_000d9a38 * 0x5851f42d + (uint)(0xfffffffe < uVar1);
  DAT_000d9a38 = uVar1 + 1;
  return DAT_000d9a3c >> 1;
}
