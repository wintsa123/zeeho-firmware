// 功能：功能未能确认；可见函数指针操作。
// 名称：dfb_wm_grab
// 地址：0x60258
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_wm_grab(int param_1,undefined4 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00060272. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(DAT_000c0f20 + 0x10) + 0x68))
            (param_1,*(undefined4 *)(DAT_000c0f20 + 0x14),*(undefined4 *)(param_1 + 0x188),param_2);
  return;
}
