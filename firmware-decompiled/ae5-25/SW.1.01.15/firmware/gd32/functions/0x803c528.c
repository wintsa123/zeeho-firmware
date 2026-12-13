// 功能：外部中断 40 入口，检查外部中断线 14 和 12，更新饱和计数器并清除各自的挂起位。
// 名称：entry_0803c528
// 地址：0x803c528
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void entry_0803c528(void)

{
  int iVar1;

  iVar1 = FUN_08011cc0(0x4000);
  if (iVar1 == 1) {
    if (DAT_20009ae4 < 0x7f) {
      DAT_20009ae4 = DAT_20009ae4 + 1;
    }
    if (DAT_20009ae5 < 0x7f) {
      DAT_20009ae5 = DAT_20009ae5 + 1;
    }
    FUN_080346c0();
    FUN_08011ce0(0x4000);
    FUN_0803babc(7);
  }
  iVar1 = FUN_08011cc0(0x1000);
  if (iVar1 == 1) {
    if (DAT_20009aed < 0x7f) {
      DAT_20009aed = DAT_20009aed + 1;
    }
    FUN_08011ce0(0x1000);
  }
  return;
}
