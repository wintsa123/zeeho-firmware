// 功能：功能未能确认；可见将 0x44 写入 DAT_000c49ac 的操作。
// 名称：_INIT_2
// 地址：0x222c4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  FUN_00023744();
  FUN_00097ad4();
  if (DAT_000c49f8 != 0) {
    FUN_00024020();
  }
  DAT_000c49ac = 0x44;
  DAT_000c49b0 = 0x1ff;
  DAT_000c49c0 = 1;
  DAT_000c49b4 = 0;
  DAT_000c49bc = 0;
  DAT_000c49d0 = 0;
  return;
}
