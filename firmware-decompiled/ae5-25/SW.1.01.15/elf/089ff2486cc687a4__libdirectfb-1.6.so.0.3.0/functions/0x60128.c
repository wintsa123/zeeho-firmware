// 功能：功能未能确认；可见对 fusion_shfree 的调用。
// 名称：dfb_wm_remove_window
// 地址：0x60128
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_wm_remove_window(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)(DAT_000c0f20 + 0x10) + 0x5c))
                    (param_1,*(undefined4 *)(DAT_000c0f20 + 0x14),*(undefined4 *)(param_1 + 0xac),
                     param_2,*(undefined4 *)(param_2 + 0x188));
  if (*(int *)(param_2 + 0x188) != 0) {
    fusion_shfree(*(undefined4 *)(DAT_000c0f24 + 0x15c));
    *(undefined4 *)(param_2 + 0x188) = 0;
  }
  return uVar1;
}
