// 功能：功能未能确认；可见函数指针操作。
// 名称：dfb_wm_set_window_property
// 地址：0x6016c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_wm_set_window_property
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  (**(code **)(*(int *)(DAT_000c0f20 + 0x10) + 0x44))
            (param_1,*(undefined4 *)(DAT_000c0f20 + 0x14),*(undefined4 *)(param_1 + 0xac),param_2,
             *(undefined4 *)(param_2 + 0x188),param_3,param_4,param_5);
  return;
}
