// 功能：功能未能确认；可见对 fusion_shfree 的调用。
// 名称：dfb_wm_add_window
// 地址：0x600e0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_wm_add_window(int param_1,int param_2)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)(DAT_000c0f20 + 0x10) + 0x58))
                    (param_1,*(undefined4 *)(DAT_000c0f20 + 0x14),*(undefined4 *)(param_1 + 0xac),
                     param_2,*(undefined4 *)(param_2 + 0x188));
  if ((iVar1 == 0) || (*(int *)(param_2 + 0x188) == 0)) {
    return iVar1;
  }
  fusion_shfree(*(undefined4 *)(DAT_000c0f24 + 0x15c));
  return iVar1;
}
