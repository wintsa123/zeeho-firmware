// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：dfb_wm_restack_window
// 地址：0x60228
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_wm_restack_window(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = *(undefined4 *)(param_2 + 0x188);
  }
  (**(code **)(*(int *)(DAT_000c0f20 + 0x10) + 100))
            (param_1,*(undefined4 *)(DAT_000c0f20 + 0x14),*(undefined4 *)(param_1 + 0x188),param_2,
             uVar1,param_3);
  return;
}
