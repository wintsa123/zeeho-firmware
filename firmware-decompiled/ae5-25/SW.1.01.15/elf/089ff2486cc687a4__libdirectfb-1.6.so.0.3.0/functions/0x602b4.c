// 功能：功能未能确认；可见函数指针操作。
// 名称：dfb_wm_begin_updates
// 地址：0x602b4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_wm_begin_updates(int param_1,undefined4 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000602ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(DAT_000c0f20 + 0x10) + 0x74))
            (param_1,*(undefined4 *)(DAT_000c0f20 + 0x14),*(undefined4 *)(param_1 + 0x188),param_2);
  return;
}
